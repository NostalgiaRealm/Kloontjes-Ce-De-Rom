
/* ==== FUN_15c8_156a @ 15c8:156a ==== 
 * signature: undefined2 __stdcall16far FUN_15c8_156a(long param_1, int * param_2, undefined2 param_3)
 * body: 15c8:156a-15c8:15a0;15c8:15a2-15c8:15e4
 */

undefined2 __stdcall16far FUN_15c8_156a(long param_1,int *param_2,undefined2 param_3)

{
  int *piVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  int *piVar5;
  undefined4 local_a;
  int local_4;
  
  piVar1 = (int *)*param_2;
  local_4 = param_2[1];
  (param_2 + 0xd)[0] = 0;
  (param_2 + 0xd)[1] = 0;
  cVar2 = FUN_15c0_eda2((int *)CONCAT22(local_4,piVar1));
  if (cVar2 != '\0') {
    return 1;
  }
  uVar3 = FUN_15c0_f1c4((undefined4 *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(local_4,piVar1));
  if ((char)uVar3 != '\0') {
    piVar5 = (int *)CONCAT22(param_3,param_2);
    uVar4 = FUN_1068_03d0(local_a);
    uVar3 = FUN_15c8_1414((int)uVar4,(int)((ulong)uVar4 >> 0x10),local_a,piVar5);
    return uVar3;
  }
  uVar3 = FUN_15c8_14bc(param_1,(int *)CONCAT22(param_3,param_2));
  return uVar3;
}


