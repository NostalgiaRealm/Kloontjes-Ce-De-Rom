
/* ==== FUN_15d0_f8ac @ 15d0:f8ac ==== 
 * signature: undefined4 __stdcall16far FUN_15d0_f8ac(undefined2 param_1, char param_2, char param_3, int param_4, undefined2 param_5)
 * body: 15d0:f8ac-15d0:f94a
 */

undefined4 __stdcall16far
FUN_15d0_f8ac(undefined2 param_1,char param_2,char param_3,int param_4,undefined2 param_5)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined2 local_6;
  undefined2 local_4;
  
  lVar2 = FUN_1430_084a(CONCAT22(param_5,param_4));
  local_4 = (undefined2)((ulong)lVar2 >> 0x10);
  local_6 = (undefined2)lVar2;
  FUN_1068_03a2(0,(long *)((int)*(undefined4 *)0x4660 + 0x551a),
                (int)((ulong)*(undefined4 *)0x4660 >> 0x10));
  *(undefined4 *)((int)*(undefined4 *)0x4660 + 8) = *(undefined4 *)(param_4 + 8);
  puVar1 = FUN_1010_0024(&local_12,0);
  local_e = *puVar1;
  local_a = local_e;
  FUN_15d0_d900(local_e,*(undefined4 *)0x4660);
  if (param_3 != '\0') {
    FUN_1078_014c('\x01',param_2,*(int *)((int)*(undefined4 *)0x4660 + 0x5f1a));
    FUN_1430_0996();
  }
  return CONCAT22(local_4,local_6);
}


