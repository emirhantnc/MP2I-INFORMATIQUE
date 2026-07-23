let somme n =
  let  s= ref 0. in
  for i=1 to n do
    s:= !s +. 1. /. float_of_int(i + n)
  done;
  !s

  let puissance n = 
    let s= ref 1 in
    while !s <= n do
      s:= 2 * !s
    done;
    !s


let mult a lst = Array.map (fun x -> a*x) lst


let affiche lst = let afficher x = print_int x in
      Array.iter afficher lst


let rec swap tab i j = let temp = tab.(i) in
      tab.(i) <-  tab.(j);
      tab.(j) <- temp;


let reverse tab =  let n = Array.length tab in
      for i = 0 to n/2 -1 do
        swap tab i (n- 1 - i)
      done


let renverse t =
  let n = Array.length t in
  for i = 0 to n / 2 - 1 do
    swap t i (n - 1 - i)
  done;