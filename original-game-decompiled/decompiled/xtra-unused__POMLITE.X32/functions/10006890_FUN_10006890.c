
/* ==== FUN_10006890 @ 10006890 ==== 
 * signature: undefined4 __fastcall FUN_10006890(int param_1)
 * body: 10006890-100068a4
 */

undefined4 __fastcall FUN_10006890(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x38) == 0) {
    return *(undefined4 *)(param_1 + 0xc);
  }
  uVar1 = FUN_100171e1(*(void **)(*(int *)(param_1 + 0x38) + 4));
  return uVar1;
}


