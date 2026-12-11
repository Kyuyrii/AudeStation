#!/bin/sh

VERSION_FILE="scmversion.cpp"

SCRIPT_DIR=$(dirname "$(readlink -f "$0")")
METAINFO_FILE="${SCRIPT_DIR}/../../metainfo/io.github.kyuyrii.AudeStation.metainfo.xml"

if [ -f "$METAINFO_FILE" ]; then
  VERSION=$(grep -m1 '<release ' "$METAINFO_FILE" | sed -E 's/.*version="([^"]+)".*/\1/' | tr -d '\r\n')
  DATE=$(grep -m1 '<release ' "$METAINFO_FILE" | sed -E 's/.*date="([^"]+)".*/\1/' | tr -d '\r\n')
else
  VERSION="0.0.0"
  DATE="unknown"
fi

SIGNATURE_LINE="// ${VERSION} ${DATE}"

if [ -f "$VERSION_FILE" ]; then
  EXISTING_LINE=$(head -n1 "$VERSION_FILE" | tr -d '\n')
  if [ "$EXISTING_LINE" = "$SIGNATURE_LINE" ]; then
    echo "Signature matches, skipping writing ${VERSION_FILE}"
    exit 0
  fi
fi

echo "Writing ${VERSION_FILE}..."

cat > "$VERSION_FILE" << EOF
${SIGNATURE_LINE}
const char* g_scm_hash_str = "";
const char* g_scm_branch_str = "";
const char* g_scm_tag_str = "${VERSION}";
const char* g_scm_date_str = "${DATE}";

EOF
