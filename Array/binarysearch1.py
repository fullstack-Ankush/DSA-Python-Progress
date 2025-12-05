# -------Binary Search-------
def BinarySearch(arr, x, i , j):
    while i<= j:
        mid = i + (j-i)//2
        if arr[mid] == x:
            return mid
        elif arr[mid]< x:
            #move to mid + 1 to j
         return   BinarySearch(arr, x , mid+1,j)
            
        else: 
          return  BinarySearch(arr,x ,i,mid-1)
    return -1
        

   

array  = [20, 30, 40, 50,60,70,80 ,90]
x= 80
i = 0
j = len(array) -1 

# Function Calling
result = BinarySearch(array, x, i , j)
print(result)
