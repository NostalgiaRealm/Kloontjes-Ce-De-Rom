
/* ==== FUN_004b40b9 @ 004b40b9 ==== 
 * signature: undefined4 __stdcall FUN_004b40b9(int param_1, char * param_2)
 * body: 004b40b9-004b4106
 */

undefined4 FUN_004b40b9(int param_1,char *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar3 = 0;
  puVar2 = (undefined1 *)FUN_0050382e(0x1002,2);
  if (puVar2 == (undefined1 *)0x0) {
    uVar3 = 0x80040002;
  }
  else {
    FUN_004b8a59(param_2,puVar2,0x1000);
    FUN_004ba024(*(int **)(iVar1 + 0x102c),(int)puVar2);
    FUN_00503856((uint)puVar2);
  }
  return uVar3;
}


