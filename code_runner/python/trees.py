class node():
    def __init__ (self,value):
        self.value = value
        self.right = None
        self.left = None
def buildtree(root,value):
    if root is None:
        return node(value) 
    if value < root.value:
        root.left =  buildtree(root.left,value)
    else:
        root.right = buildtree(root.right,value)
    return root
def tree(arr):
    root = None
    for i in arr:
        root = buildtree(root,i)  
    return root
def display(root):
    if root is not None:
        display(root.left)
        print(root.value,end = '  ')  
        display(root.right) 

if __name__ == "__main__":
    arr = [1,2,3,4,5,6,7,8,9]
    root = tree(arr)
    print("Tree built successfully with root value:", root.value)
    display(root)  # Example output    