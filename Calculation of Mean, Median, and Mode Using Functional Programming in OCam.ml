# Computed mean, median and mode using mean, median and mode functions with list operations. 
# The method involved fold, sort, and filter operations in processing data without altering the original values.

(* calculating average value *)
let mean lst =
  (* adding all elements *)
  let sum = List.fold_left (+) 0 lst in

  (* returning mean *)
  float_of_int sum /. float_of_int (List.length lst)

(* finding middle value *)
let median lst =

  (* sorting list *)
  let sorted = List.sort compare lst in
  let n = List.length sorted in

  (* checking even or odd length *)
  if n mod 2 = 0 then
    (float_of_int (List.nth sorted (n/2 - 1)) +. float_of_int (List.nth sorted (n/2))) /. 2.0
  else
    float_of_int (List.nth sorted (n/2))

(* finding most frequent values *)
let mode lst =

  (* counting frequency *)
  let counts =
    List.fold_left (fun acc x ->
      let count = try List.assoc x acc with Not_found -> 0 in
      (x, count + 1) :: List.remove_assoc x acc
    ) [] lst
  in

  (* finding maximum count *)
  let max_count = List.fold_left (fun acc (_, c) -> max acc c) 0 counts in

  (* filtering elements with highest frequency *)
  List.filter (fun (_, c) -> c = max_count) counts
  |> List.map fst

(* starting execution *)
let () =
  let data = [1;2;2;3;4;5;2] in

  (* printing results *)
  Printf.printf "Mean: %.2f\n" (mean data);
  Printf.printf "Median: %.2f\n" (median data);

  let modes = mode data in
  Printf.printf "Mode(s): ";
  List.iter (Printf.printf "%d ") modes;
  print_newline ()