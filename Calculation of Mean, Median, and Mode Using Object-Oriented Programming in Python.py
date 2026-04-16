# Computed mean, median and mode with StatisticsCalculator class using mean, median and mode methods. 
# The method grouped information and functions in pairs with list and dictionary to simplify calculations.

# creating class for calculations
class StatisticsCalculator:

    # initializing data
    def __init__(self, data):
        self.data = data

    # calculating average value
    def mean(self):

        # adding all elements
        return sum(self.data) / len(self.data)

    # finding middle value
    def median(self):

        # sorting data
        sorted_data = sorted(self.data)
        n = len(sorted_data)

        # checking even or odd length
        if n % 2 == 0:
            return (sorted_data[n//2 - 1] + sorted_data[n//2]) / 2
        else:
            return sorted_data[n//2]

    # finding most frequent values
    def mode(self):

        # counting frequency
        freq = {}
        for num in self.data:
            freq[num] = freq.get(num, 0) + 1

        # finding maximum count
        max_count = max(freq.values())

        # returning elements with highest frequency
        return [k for k, v in freq.items() if v == max_count]


# starting execution
data = [1, 2, 2, 3, 4, 5, 2]

# creating object
calc = StatisticsCalculator(data)

# printing results
print("Mean:", calc.mean())
print("Median:", calc.median())
print("Mode:", calc.mode())