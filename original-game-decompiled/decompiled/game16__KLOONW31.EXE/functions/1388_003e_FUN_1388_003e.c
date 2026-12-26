
/* ==== FUN_1388_003e @ 1388:003e ==== 
 * signature: undefined2 __stdcall16far FUN_1388_003e(long param_1, int param_2, int param_3, uint * param_4, undefined2 param_5)
 * body: 1388:003e-1388:006e;1388:0070-1388:00f0
 */

undefined2 __stdcall16far
FUN_1388_003e(long param_1,int param_2,int param_3,uint *param_4,undefined2 param_5)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  int unaff_SS;
  uint *puVar4;
  undefined4 uVar5;
  int local_a;
  char local_7;
  long local_6;
  
  puVar4 = param_4;
  uVar3 = param_5;
  local_7 = FUN_15d0_1d3e(CONCAT22(param_3,param_2));
  uVar1 = FUN_15c8_b38a('\0',local_7,puVar4,uVar3);
  if ((char)uVar1 != '\0') {
    FUN_1010_03d6(&local_a,unaff_SS,(uint *)CONCAT22(param_5,param_4));
    uVar5 = CONCAT22(param_3,param_2);
    local_6 = FUN_1068_03d0((uint *)CONCAT22(param_5,param_4));
    iVar2 = FUN_15c8_fcfe(local_6,param_1,uVar5);
    if (iVar2 == 0) {
      iVar2 = FUN_15c8_fee4(local_6,*(undefined4 *)param_4,param_2,param_3);
      if (iVar2 == 0) {
        FUN_15d0_0000(param_2,param_3);
      }
    }
    FUN_1010_0404();
    uVar1 = FUN_15c8_b38a('\x01',local_7,param_4,param_5);
    if ((char)uVar1 != '\0') {
      uVar3 = FUN_15d0_1106(param_2,param_3);
      return uVar3;
    }
  }
  return 0xffff;
}


