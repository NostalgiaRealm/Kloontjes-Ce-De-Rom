
/* ==== FUN_00413815 @ 00413815 ==== 
 * signature: undefined __stdcall FUN_00413815(int * param_1)
 * body: 00413815-004138b7
 */

void FUN_00413815(int *param_1)

{
  int *piVar1;
  ushort uVar2;
  uint uVar3;
  int local_120 [70];
  undefined1 local_6;
  char local_5;
  
  FUN_00434ed7((undefined4 *)((int)param_1 + 10));
  piVar1 = (int *)*param_1;
  FUN_00413b8e((int)piVar1);
  FUN_00418070(param_1);
  uVar3 = FUN_00414d40(piVar1,param_1[1],local_120);
  uVar2 = 0;
  if ((short)uVar3 == 0) {
    FUN_00413763(local_120,&local_5,&local_6);
    uVar2 = (ushort)(local_5 == '\0');
  }
  FUN_0040fc47((uint *)(piVar1 + 8),'\x0f',2,(int)(short)uVar2);
  *(byte *)((int)piVar1 + 0xd) = *(byte *)((int)piVar1 + 0xd) & 0xf7;
  if (DAT_0052e600 != 0) {
    FUN_0041511b((uint *)*piVar1);
    FUN_004157f3(param_1[1]);
  }
  if (DAT_0052e600 == -0x80) {
    DAT_0052e600 = 0;
  }
  return;
}


