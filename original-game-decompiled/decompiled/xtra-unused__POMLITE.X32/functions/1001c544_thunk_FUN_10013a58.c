
/* ==== thunk_FUN_10013a58 @ 1001c544 ==== 
 * signature: undefined __fastcall thunk_FUN_10013a58(int * param_1)
 * body: 1001c544-1001c548
 * thunk to: FUN_10013a58
 */

void __fastcall thunk_FUN_10013a58(int *param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = FUN_1001ead4();
  (**(code **)(*param_1 + 0x60))
            (*(undefined4 *)((int)pvVar1 + 0x140),*(undefined4 *)((int)pvVar1 + 0x144),
             *(undefined4 *)((int)pvVar1 + 0x148));
  return;
}


