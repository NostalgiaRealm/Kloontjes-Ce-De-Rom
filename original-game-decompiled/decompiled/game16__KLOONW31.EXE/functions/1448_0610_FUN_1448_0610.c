
/* ==== FUN_1448_0610 @ 1448:0610 ==== 
 * signature: undefined4 __stdcall16far FUN_1448_0610(undefined4 * param_1, long * param_2, undefined2 param_3, int * param_4)
 * body: 1448:0610-1448:068a
 */

undefined4 __stdcall16far
FUN_1448_0610(undefined4 *param_1,long *param_2,undefined2 param_3,int *param_4)

{
  int iVar1;
  int unaff_SS;
  undefined4 uVar2;
  undefined1 local_4e [56];
  undefined4 local_16 [2];
  int local_c;
  long local_a;
  long local_6;
  
  uVar2 = FUN_1450_125c((int)local_4e,unaff_SS,param_4);
  local_c = (int)((ulong)uVar2 >> 0x10);
  iVar1 = (int)uVar2;
  if (local_c == 0 && iVar1 == 0) {
    local_6 = *param_2;
    local_a = param_2[1];
    uVar2 = FUN_1448_0434(local_16,unaff_SS,local_6,(int *)param_4,(int)((ulong)param_4 >> 0x10));
    local_c = (int)((ulong)uVar2 >> 0x10);
    iVar1 = (int)uVar2;
    if (local_c == 0 && iVar1 == 0) {
      uVar2 = FUN_1448_1d64(param_1,(uint)local_a,(int)((ulong)local_a >> 0x10),local_16,unaff_SS);
      local_c = (int)((ulong)uVar2 >> 0x10);
      iVar1 = (int)uVar2;
    }
    FUN_1450_13aa((undefined1 *)CONCAT22(unaff_SS,local_4e));
  }
  return CONCAT22(local_c,iVar1);
}


