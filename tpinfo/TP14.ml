type 'a file_fonct = 'a list * 'a list


let rec mirroir list = match list with
| [] -> []
| x::xs ->  mirroir xs @ [x]


