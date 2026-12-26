
/* ==== FUN_004a14ca @ 004a14ca ==== 
 * signature: undefined __stdcall FUN_004a14ca(undefined1 * param_1, byte * param_2, int param_3)
 * body: 004a14ca-004a1535
 */

void FUN_004a14ca(undefined1 *param_1,byte *param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  short sVar5;
  undefined1 *puVar6;
  
  iVar3 = DAT_00536740;
  iVar2 = DAT_0053673c;
  if (DAT_0053677e != 0) {
    sVar5 = DAT_0053677e;
    do {
      bVar4 = *param_2;
      if (*(char *)((uint)bVar4 + iVar2) != '\0') {
        bVar4 = *(byte *)(iVar3 + (uint)bVar4);
      }
      puVar6 = (undefined1 *)((uint)bVar4 * 8 + param_3 + 3);
      *param_1 = *puVar6;
      puVar1 = param_1 + 2;
      param_1[1] = puVar6[2];
      param_1 = param_1 + 3;
      *puVar1 = puVar6[4];
      param_2 = param_2 + 1;
      sVar5 = sVar5 + -1;
    } while (sVar5 != 0);
  }
  return;
}


