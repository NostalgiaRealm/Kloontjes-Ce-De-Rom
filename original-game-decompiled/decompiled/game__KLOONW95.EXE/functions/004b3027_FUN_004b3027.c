
/* ==== FUN_004b3027 @ 004b3027 ==== 
 * signature: int __stdcall FUN_004b3027(void * param_1)
 * body: 004b3027-004b30fe
 */

int FUN_004b3027(void *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  
  puVar1 = (undefined4 *)((int)param_1 + 4);
  _memset(param_1,0,0x168);
  piVar4 = FUN_004fba1e(0x80,0x40,1);
  *puVar1 = piVar4;
  DAT_0052e600 = DAT_0052b3c4;
  cVar3 = FUN_0043574b();
  if (cVar3 == '\0') {
    piVar4 = FUN_004fba1e(0x1e,2,1);
    *(int **)((int)param_1 + 8) = piVar4;
    DAT_0052e600 = DAT_0052b3c4;
    cVar3 = FUN_0043574b();
    if (cVar3 == '\0') {
      iVar2 = **(int **)((int)param_1 + 8);
      *(undefined4 *)(iVar2 + 0x14) = *puVar1;
      *(undefined2 *)(iVar2 + 0x18) = 0;
      *(undefined2 *)(iVar2 + 0x1a) = 1;
      *(undefined2 *)(iVar2 + 0x1c) = 0;
      *(undefined2 *)((int)param_1 + 0x156) = 0;
      *(undefined1 *)((int)param_1 + 0x166) = 0;
      *(undefined2 *)((int)param_1 + 0x158) = 0;
      *(undefined2 *)((int)param_1 + 0x15a) = 0;
      *(undefined2 *)((int)param_1 + 0x164) = 2;
      *(undefined4 *)((int)param_1 + 0x14a) = 0xffffffff;
      FUN_004badce((int *)((int)param_1 + 0x1a),(byte *)0x0,2,0x104);
      FUN_00415640((void *)(*(int *)*puVar1 + 0x40));
    }
  }
  return (int)DAT_0052e600;
}


