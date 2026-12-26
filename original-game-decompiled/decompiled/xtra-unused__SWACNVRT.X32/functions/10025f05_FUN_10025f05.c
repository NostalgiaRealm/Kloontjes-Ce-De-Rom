
/* ==== FUN_10025f05 @ 10025f05 ==== 
 * signature: undefined1 * __cdecl FUN_10025f05(undefined4 param_1, undefined1 * param_2, int param_3, int param_4)
 * body: 10025f05-1002602f
 */

undefined1 * __cdecl FUN_10025f05(undefined4 param_1,undefined1 *param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  bool bVar5;
  
  piVar1 = DAT_100354c4;
  if (DAT_1008d154 == '\0') {
    piVar1 = (int *)FUN_10028a3b();
    FUN_1002899e(param_2 + (uint)(*piVar1 == 0x2d) + (uint)(0 < param_3),param_3 + 1,(int)piVar1);
  }
  else {
    FUN_10026345(param_2 + (*DAT_100354c4 == 0x2d),(uint)(0 < param_3));
  }
  puVar2 = param_2;
  if (*piVar1 == 0x2d) {
    *param_2 = 0x2d;
    puVar2 = param_2 + 1;
  }
  puVar3 = puVar2;
  if (0 < param_3) {
    puVar3 = puVar2 + 1;
    *puVar2 = *puVar3;
    *puVar3 = *PTR_DAT_1008d7c0;
  }
  bVar5 = DAT_1008d154 == '\0';
  *(undefined4 *)(puVar3 + (uint)bVar5 + param_3) = DAT_1008d160;
  *(undefined2 *)((int)(puVar3 + (uint)bVar5 + param_3) + 4) = DAT_1008d164;
  puVar3 = puVar3 + (uint)(DAT_1008d154 == '\0') + param_3;
  if (param_4 != 0) {
    *puVar3 = 0x45;
  }
  if (*(char *)piVar1[3] != '0') {
    iVar4 = piVar1[1] + -1;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
      puVar3[1] = 0x2d;
    }
    if (99 < iVar4) {
      puVar3[2] = puVar3[2] + (char)(iVar4 / 100);
      iVar4 = iVar4 % 100;
    }
    if (9 < iVar4) {
      puVar3[3] = puVar3[3] + (char)(iVar4 / 10);
      iVar4 = iVar4 % 10;
    }
    puVar3[4] = puVar3[4] + (char)iVar4;
  }
  return param_2;
}


