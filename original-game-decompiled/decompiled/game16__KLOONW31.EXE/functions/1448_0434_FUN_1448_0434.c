
/* ==== FUN_1448_0434 @ 1448:0434 ==== 
 * signature: undefined4 __stdcall16far FUN_1448_0434(undefined4 * param_1, undefined2 param_2, long param_3, int * param_4, undefined2 param_5)
 * body: 1448:0434-1448:0492;1448:0494-1448:04b1
 */

undefined4 __stdcall16far
FUN_1448_0434(undefined4 *param_1,undefined2 param_2,long param_3,int *param_4,undefined2 param_5)

{
  int iVar1;
  int unaff_SS;
  undefined4 uVar2;
  undefined1 local_42 [56];
  long local_a;
  int local_4;
  
  uVar2 = FUN_1450_125c((int)local_42,unaff_SS,(int *)CONCAT22(param_5,param_4));
  local_4 = (int)((ulong)uVar2 >> 0x10);
  iVar1 = (int)uVar2;
  if (local_4 != 0 || iVar1 != 0) goto LAB_1448_04a7;
  FUN_1448_0f9e((long *)CONCAT22(unaff_SS,&local_a));
  if (param_3 < 1) {
LAB_1448_0494:
    iVar1 = 0x7d8;
    local_4 = -0x7ffc;
  }
  else {
    if (local_a < param_3) goto LAB_1448_0494;
    *(int *)(param_1 + 1) = (int)param_3;
    *(undefined2 *)((int)param_1 + 6) = param_3._2_2_;
    *param_1 = *(undefined4 *)param_4;
  }
  FUN_1450_13aa((undefined1 *)CONCAT22(unaff_SS,local_42));
LAB_1448_04a7:
  return CONCAT22(local_4,iVar1);
}


