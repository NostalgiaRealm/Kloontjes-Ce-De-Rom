
/* ==== FUN_10006880 @ 10006880 ==== 
 * signature: undefined4 __fastcall FUN_10006880(int param_1)
 * body: 10006880-100068b2
 */

undefined4 __fastcall FUN_10006880(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(*(int *)(param_1 + 0x44) + 0xc) == 0) {
    FUN_10002150(0,7,0);
    return 0;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x3c);
  uVar2 = FUN_1000ce10((void *)*DAT_1003431c,param_1);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  return uVar2;
}


