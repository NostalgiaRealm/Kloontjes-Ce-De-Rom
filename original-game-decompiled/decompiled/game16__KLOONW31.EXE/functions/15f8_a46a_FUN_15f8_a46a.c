
/* ==== FUN_15f8_a46a @ 15f8:a46a ==== 
 * signature: bool __stdcall16far FUN_15f8_a46a(byte param_1, int * param_2)
 * body: 15f8:a46a-15f8:a4f1
 */

bool __stdcall16far FUN_15f8_a46a(byte param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  iVar2 = *param_2;
  if (0 < iVar2) {
    uVar5 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar4 = (int)*(undefined4 *)*DAT_1628_2592;
    if (((iVar2 <= *(int *)(iVar4 + 8)) && (0 < ((int *)param_2)[1])) &&
       (iVar3 = ((int *)DAT_1628_0bea)[1],
       ((int *)param_2)[1] <=
       *(int *)(*(int *)(iVar2 * 0x18 + iVar4 + 8) * 0x168 + *DAT_1628_0bea + 0xe))) {
      iVar2 = FUN_1010_0052(*(undefined4 *)param_2);
      bVar1 = FUN_1050_1830(param_1,*(ulong *)(iVar2 + 0x20));
      return bVar1;
    }
  }
  return false;
}


