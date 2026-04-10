========================================
   FORENSIC FILE SYSTEM SIMULATION
========================================
[1] FILE STORAGE (Linked List)
----------------------------------------
ID: 1 | Name: report.doc | Type: doc
ID: 2 | Name: image.png  | Type: img
ID: 3 | Name: data.bin   | Type: bin
[2] LINEAR SEARCH
----------------------------------------
Searching for file: image.png
Result: File Found!
File ID: 2
File Type: img
[3] BINARY SEARCH
----------------------------------------
Searching File ID: 2
Result: Found at index position: 1
[4] LOG MANAGEMENT (Queue - FIFO)
----------------------------------------
Adding Logs:
-> report.doc accessed
-> image.png deleted
Processing Logs:
Processing: report.doc accessed
Processing: image.png deleted
All logs processed successfully.
[5] DIRECTORY STRUCTURE (Binary Tree)
----------------------------------------
Inorder Traversal:
documents  root  images
[6] FILE RELATIONSHIP (Graph)
----------------------------------------
report.doc  -> data.bin
image.png   -> data.bin
data.bin    -> report.doc image.png

========================================
   SYSTEM EXECUTION COMPLETED
========================================