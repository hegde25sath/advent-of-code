# Problem

Given an unordered list of integer IDs (3 digit), determine the product of the
three most common/frequently occuring ID numbers.

# Input Analysis

1978 3 digit integers, not in any particular order.

# Approach

What comes to mind immediately is using a hash table. However, given that we
have <2000 entries (and they are only 3 digit numbers), an array would probably
be simpler to implement/reason about/analyse.

We can create a frequency array of size 900 (where the indices map to ID
numbers), and iterating through the input list, we can update the frequency.

We want the top 3 most frequent, so one approach would be some sort of sorting
algorithm.

# Reflection (only AI assisted portion)



# Generalisation
