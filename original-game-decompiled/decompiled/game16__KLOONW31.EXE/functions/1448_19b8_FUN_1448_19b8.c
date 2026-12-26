
/* ==== FUN_1448_19b8 @ 1448:19b8 ==== 
 * signature: undefined4 __stdcall16far FUN_1448_19b8(long * param_1, int * param_2)
 * body: 1448:19b8-1448:1a09
 */

undefined4 __stdcall16far FUN_1448_19b8(long *param_1,int *param_2)

{
  int iVar1;
  int unaff_SS;
  undefined4 uVar2;
  undefined1 local_42 [56];
  long local_a;
  int local_4;
  
  uVar2 = FUN_1450_125c((int)local_42,unaff_SS,param_2);
  local_4 = (int)((ulong)uVar2 >> 0x10);
  iVar1 = (int)uVar2;
  if (local_4 == 0 && iVar1 == 0) {
    uVar2 = FUN_1448_21ee((long *)CONCAT22(unaff_SS,&local_a),
                          (int)*(undefined4 *)((int *)param_2 + 2));
    local_4 = (int)((ulong)uVar2 >> 0x10);
    iVar1 = (int)uVar2;
    *param_1 = local_a;
    FUN_1450_13aa((undefined1 *)CONCAT22(unaff_SS,local_42));
  }
  return CONCAT22(local_4,iVar1);
}


