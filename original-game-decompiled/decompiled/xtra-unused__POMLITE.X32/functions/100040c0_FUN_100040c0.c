
/* ==== FUN_100040c0 @ 100040c0 ==== 
 * signature: undefined4 __fastcall FUN_100040c0(int param_1)
 * body: 100040c0-100040f2
 */

undefined4 __fastcall FUN_100040c0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(*(int *)(param_1 + 0x44) + 0xc) == 0) {
    FUN_10002010(0,7,0);
    return 0;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x3c);
  uVar2 = FUN_10006e80((void *)*DAT_1002a0bc,param_1);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  return uVar2;
}


