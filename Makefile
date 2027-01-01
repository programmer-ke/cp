CXX		= g++
CXXFLAGS	= -std=c++11 -O2 -Wall

# Every target without numeric prefix
TARGETS	= playlist distinct_numbers collecting_numbers \
	maximum_subarray_sum static_range_sum_queries \
	sum_of_two_values subarray_sums_i apartments \
	ferris_wheel sliding_window_sum sliding_window_minimum \
	sliding_window_distinct_values sliding_window_median

# Generate a rule for each target
define TARGET_RULE
$(1):	$$(wildcard *_$(1).cpp)
	$$(CXX) $$(CXXFLAGS) $$< -o $$@
endef

# Generate targets
$(foreach t,$(TARGETS),$(eval $(call TARGET_RULE,$(t))))

.PHONY: all clean
all: $(TARGETS)

clean:
	rm -f $(TARGETS) test_input.txt
