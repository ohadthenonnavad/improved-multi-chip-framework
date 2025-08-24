# Multichip SPIBAR header generator (C99)
# Usage examples:
#   make -C multichip_framework gen_headers PCHS=Q170,AVN
#   make -C multichip_framework clean

PY ?= python3
CFG_ROOT ?= chipsec/chipsec/chipsec/cfg
OUT_DIR ?= include/generated
PCHS ?= Q170
# If set to 1, gen_headers will remove existing generated headers first
CLEAN_FIRST ?= 0

.PHONY: all gen_headers clean clean_headers

all: gen_headers

# Generate headers for the given PCH list (comma-separated)
gen_headers:
	@mkdir -p $(OUT_DIR)
	@EXTRA=""; [ "$(CLEAN)" = "1" ] || [ "$(CLEAN_FIRST)" = "1" ] && EXTRA="--clean"; \
	$(PY) scripts/gen_spibar_headers.py --cfg "$(CFG_ROOT)" --pchs "$(PCHS)" --out "$(OUT_DIR)" $$EXTRA

clean:
	rm -rf $(OUT_DIR)
	@echo "Cleaned $(OUT_DIR)"

# Remove only generated headers but keep the directory
clean_headers:
	rm -f $(OUT_DIR)/*.h
	@echo "Removed generated headers in $(OUT_DIR)"
