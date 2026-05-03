

type 'a set = Empty | Node of 'a set * 'a * 'a set


let empty = Empty


let rec add tree x = match tree with
  |Empty  -> Node (Empty,x , Empty)
  |Node (left, r , right) ->  if r = x then tree else
                              if x > r then Node(left, r ,add right x) else Node (add left x, r , right)

let rec get_min tree = match tree with
  | Empty -> invalid_arg "l'arbre doit être non vide"
  | Node (Empty , x , right) -> x
  | Node (left , x , right) -> get_min left


let rec del_min tree = match tree with
  |Empty -> Empty
  | Node (left, x ,right) ->  

let rec del tree x= match tree with
  | Empty -> Empty
  | Node (left, r, right) -> if x< r then del left x else
                               if x > r then del right x else
                                 if right = Empty then left
                                 else let m = extract_min right in
                                      Node (left,m, right)

let is_in_
let elts 


let tree1 = Node( Node( Empty, 5 ,Empty) , 8 , Node (Empty, 10, Empty))
let tree2 = Node( Node( Empty, 3 ,Empty) , 12 , Node (Empty, 13, Empty))
let tree3 = Node( Node( Node (Empty,1,Empty), 3 ,Empty) , 12 , Node (Empty, 13, Empty))

let test = get_min tree3



