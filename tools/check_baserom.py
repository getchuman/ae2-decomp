"""Checks that the executable in baserom/ is the expected one: the base version, or the one named in VERSION.

The expected SHA-1 values are in config/versions.json.
"""
import hashlib
import sys

from game import ROOT, VERSIONS, selected_version

version = selected_version()
path = ROOT / "baserom" / version
if not path.exists():
    sys.exit(f"missing: {path} (copy the executable from your own disc)")
sha1 = hashlib.sha1(path.read_bytes()).hexdigest()
expected = VERSIONS[version]["sha1"]
if expected is None:
    sys.exit(f"no SHA-1 is recorded for {version} in config/versions.json yet. This file has {sha1}")
if sha1 != expected:
    sys.exit(f"SHA-1 {sha1} does not match {expected}: wrong version or modified file")
print(f"baserom OK: {version} {sha1}")
