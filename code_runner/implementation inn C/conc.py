# 📊 Comparison: Time and Space Complexity
# Feature	Recursive	Recursive + Memoization	Iterative
# Time Complexity	❌ O(2ⁿ) (exponential)	✅ O(n)	✅ O(n)
# Space Complexity (call stack)	❌ O(n)	✅ O(n) (call stack + cache)	✅ O(1) (only 2 vars)
# Uses recursion	✅ Yes	✅ Yes	❌ No
# Stores results	❌ No	✅ Yes (memoized)	❌ No
# Suitable for large n?	❌ No	✅ Yes (fast)	✅ Yes (fastest + simple)
