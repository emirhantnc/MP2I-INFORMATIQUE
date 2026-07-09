let rec harmonique n = 
  if n = 0 then 0.

else 1. /. (float_of_int n) +. harmonique (n - 1)

let premier_n x = 
  let rec aux k s =
    if s >= x then k else aux (k+1) (s +. 1. /. float((k+1)) in
  aux 0 0.


  
