
/* ==== FUN_0047a919 @ 0047a919 ==== 
 * signature: undefined __stdcall FUN_0047a919(int * param_1, undefined4 * param_2)
 * body: 0047a919-0047a968
 */

void FUN_0047a919(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  uVar1 = FUN_00483075(2,4,&local_8);
  if ((char)uVar1 != '\0') {
    if ((0 < local_8) && (local_8 <= *(int *)(*param_1 + 8))) {
      iVar2 = local_8 * 0x10 + *param_1;
      uVar1 = *(undefined4 *)(iVar2 + 0x10);
      *param_2 = *(undefined4 *)(iVar2 + 0xc);
      param_2[1] = uVar1;
      return;
    }
    FUN_004816f0(0x3c);
  }
  return;
}


