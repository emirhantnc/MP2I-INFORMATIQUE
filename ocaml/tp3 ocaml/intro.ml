

type pos = H
         |O of pos
         |I of pos






let rec pos_of_int n =
  if n<= 0 then invalid_arg "pos_of_int";
  if n = 1 then H
  else if n mod  2 = 0 then O (pos_of_int (n/2))
  else I (pos_of_int (n/2) )

let is_even p =
  match p with
  | O _ -> true
  | H | I _ -> false

let rec len p =
  match p with
  |H -> 1
  | O p0 | I p0 -> 1 + len p0

let rec int_of_pos n =
  match n with
  | H -> 1
  | O p0 -> 2*int_of_pos p0
  | I p0 -> 2*int_of_pos p0 +1

let rec succ n =
  match n with
  | H -> O H
  | O p0 -> I p0
  | I p0 -> O (succ p0)

let rec add p q =
  match p  q with
  | H,r | r, H (*r+1 *) -> succ r
  | O p0 , O q0 -> (*2 p0 + 2q0 = 2(p0 + q0) *) O (add p0 q0)
  | I p0 , O q0 | O p0 , I q0 -> (* 2p0 +1 + 2 q0 = 2( p0 + q0) +1 *) I (add p0 q0)
  | I p0 , I q0 -> (* 2p0 +1 + 2q0 + 1 = 2( (p0 + q0) +1) *) O (succ(add p0 q0))

let rec mult p q =
  match p, q
