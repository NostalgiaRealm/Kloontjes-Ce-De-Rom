
/* ==== thunk_FUN_1001ca28 @ 10026233 ==== 
 * signature: undefined __fastcall thunk_FUN_1001ca28(int * param_1)
 * body: 10026233-10026237
 * thunk to: FUN_1001ca28
 */

void __fastcall thunk_FUN_1001ca28(int *param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = FUN_1002885f();
  (**(code **)(*param_1 + 0x60))
            (*(undefined4 *)((int)pvVar1 + 0x140),*(undefined4 *)((int)pvVar1 + 0x144),
             *(undefined4 *)((int)pvVar1 + 0x148));
  return;
}


