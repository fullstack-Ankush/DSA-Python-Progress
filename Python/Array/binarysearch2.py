# -------Binary Search (Using Iterative Approach)-------
def BinarySearch(arr, x, i , j):
    while i<= j:
        mid = i + (j-i)//2
        if arr[mid] == x:
            return mid
        elif arr[mid]< x:
          i = mid+1            
        else: 
          j = mid -1

    return -1
        

   

array  = [20, 30, 40, 50,60,70,80 ,90]
x= 80
i = 0
j = len(array) -1 

# Function Calling
result = BinarySearch(array, x, i , j)
print(result)
