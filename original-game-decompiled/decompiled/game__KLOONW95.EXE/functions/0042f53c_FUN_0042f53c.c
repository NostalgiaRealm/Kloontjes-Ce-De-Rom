
/* ==== FUN_0042f53c @ 0042f53c ==== 
 * signature: ushort * __stdcall FUN_0042f53c(short param_1, ushort * param_2, int param_3)
 * body: 0042f53c-0042f5d2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort * FUN_0042f53c(short param_1,ushort *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int extraout_EAX;
  undefined4 *extraout_EAX_00;
  int iVar3;
  ushort *puVar4;
  
  uVar2 = _DAT_00529b18;
  puVar4 = (ushort *)0x0;
  _DAT_00529b18 = 0;
  FUN_004dfe9e(0x64637462,param_1);
  if (extraout_EAX != 0) {
    FUN_004e0a8f(extraout_EAX);
  }
  FUN_004dfe9e(0x444c4f47,param_1);
  if (extraout_EAX_00 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*extraout_EAX_00;
    iVar3 = FUN_0042e995(0x4449544c,*(short *)((int)puVar1 + 0x12));
    puVar4 = FUN_0042f3c6(param_2,puVar1,puVar1 + 5,*(char *)((int)puVar1 + 10),
                          *(ushort *)(puVar1 + 2),param_3,*(undefined1 *)(puVar1 + 3),
                          *(undefined4 *)((int)puVar1 + 0xe),iVar3,(uint)(extraout_EAX != 0),
                          *(ushort *)((int)puVar1 + 0x12));
    FUN_004e0a8f((int)extraout_EAX_00);
    _DAT_00529b18 = uVar2;
  }
  return puVar4;
}


