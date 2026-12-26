
/* ==== FUN_1000fe20 @ 1000fe20 ==== 
 * signature: undefined __fastcall FUN_1000fe20(int * param_1)
 * body: 1000fe20-1000feb3
 */

void __fastcall FUN_1000fe20(int *param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar3 = *param_1;
  pcVar1 = *(code **)(iVar3 + 0x1c);
  (*pcVar1)();
  FUN_10005e90(&iStack_c,&iStack_8,&iStack_4);
  param_1[7] = iStack_4;
  param_1[8] = iStack_8;
  piVar2 = (int *)(*pcVar1)();
  pcVar1 = *(code **)(iVar3 + 0x14);
  param_1[10] = *(int *)(*(int *)(*piVar2 + 8) + 0x30);
  iVar3 = (*pcVar1)();
  iVar4 = (*pcVar1)();
  *(int *)(iVar3 + 0xc) = *(int *)(iVar4 + 4) + iStack_c;
  param_1[9] = 0;
  puVar5 = (undefined4 *)FUN_10013a4b(0x20);
  if (puVar5 == (undefined4 *)0x0) {
    param_1[0xc] = 0;
  }
  else {
    puVar5 = FUN_1000fb60(puVar5);
    param_1[0xc] = (int)puVar5;
  }
  param_1[0xb] = 0;
  return;
}


