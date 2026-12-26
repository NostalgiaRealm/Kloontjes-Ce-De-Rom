
/* ==== FUN_1001ed7d @ 1001ed7d ==== 
 * signature: undefined __fastcall FUN_1001ed7d(int * param_1)
 * body: 1001ed7d-1001edf5
 */

void __fastcall FUN_1001ed7d(int *param_1)

{
  uint local_18;
  undefined1 local_14 [16];
  
  if (param_1[0x28] != 0) {
    local_18 = param_1[0x29];
    FUN_1000b490(&local_18,(int)local_14);
  }
  FUN_1002d2cb(param_1);
  if (param_1[0x28] != 0) {
    (**(code **)(*param_1 + 8))(param_1[0x28],local_14);
  }
  return;
}


