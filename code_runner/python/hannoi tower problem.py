count = 0
def hannoi(n,source,target,temp,f):
    global count
    if n == 1:
        f.write(f"m0ve disk 1 from {source} to {target}\n")
        count+=1
    else:
        hannoi(n-1,source,temp,target,f)
        f.write(f"move disk {n} from {source} to {target}\n")
        hannoi(n-1,temp,target,source,f)
        count+=1
n=int(input("Enter the number of disks:"))
with open("hannoi.txt", "w") as f:
    f.write("Hannoi Tower Moves:\n")
    hannoi(n, "A", "B", "C", f)

# Print the count of moves
print(f"Process saved to hannoi_moves.txt")
print(f"count: {count}")


# def hannoi(n, source, target, temp, moves):
#     if n == 1:
#         moves.append(f"move disk 1 from {source} to {target}")
#     else:
#         hannoi(n-1, source, temp, target, moves)
#         moves.append(f"move disk {n} from {source} to {target}")
#         hannoi(n-1, temp, target, source, moves)

# n = int(input("Enter the number of disks: "))
# moves = []
# hannoi(n, "A", "B", "C", moves)

# # Save to file
# with open("hannoi_moves.txt", "w") as f:
#     for move in moves:
#         f.write(move + "\n")

# print(f"Process saved to hannoi_moves.txt")         