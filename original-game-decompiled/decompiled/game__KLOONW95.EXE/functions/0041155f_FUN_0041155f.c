
/* ==== FUN_0041155f @ 0041155f ==== 
 * signature: undefined __stdcall FUN_0041155f(int * param_1)
 * body: 0041155f-004115dc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041155f(int *param_1)

{
  int iVar1;
  short sVar2;
  undefined4 local_c [2];
  
  iVar1 = *param_1;
  sVar2 = *(short *)(**(int **)(*DAT_00531744 + 0x16) + 0x20);
  if (*(int *)((int)param_1 + 0x1a) != 0) {
    sVar2 = (short)*(int *)((int)param_1 + 0x1a);
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
  }
  FUN_004358d2((undefined2 *)local_c);
  if (sVar2 == 1) {
    FUN_004bdeea(local_c,(undefined4 *)(iVar1 + 0x14));
  }
  else {
    FUN_004bdcab(sVar2,local_c,(undefined4 *)(iVar1 + 0x14));
  }
  *(char *)(iVar1 + 0x33) = (char)sVar2;
  FUN_00434e2c((byte *)(iVar1 + 0xf),0,'\x01');
  FUN_00417270(DAT_0052d490,param_1[1],_DAT_005317a2);
  return;
}


