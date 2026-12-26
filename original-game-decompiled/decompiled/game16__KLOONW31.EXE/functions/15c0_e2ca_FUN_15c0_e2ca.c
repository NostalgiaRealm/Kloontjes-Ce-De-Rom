
/* ==== FUN_15c0_e2ca @ 15c0:e2ca ==== 
 * signature: undefined4 __stdcall16far FUN_15c0_e2ca(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 15c0:e2ca-15c0:e325
 */

undefined4 __stdcall16far FUN_15c0_e2ca(int param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined2 unaff_SS;
  undefined2 *puVar1;
  undefined4 uVar2;
  long local_22 [6];
  int local_8;
  long local_6;
  
  if (param_4 != 0 || param_3 != 0) {
    local_6 = *(long *)(param_3 + 4);
    if (0 < local_6) {
      FUN_1150_0000(0,(long *)CONCAT22(unaff_SS,local_22),0xd,CONCAT22(param_4,param_3));
      puVar1 = (undefined2 *)FUN_15c0_e2ae(param_1);
      local_8 = (int)((ulong)puVar1 >> 0x10);
      uVar2 = FUN_1488_0fa0(local_6,local_22[0],(undefined2 *)puVar1,local_8);
      return uVar2;
    }
  }
  return 0;
}


