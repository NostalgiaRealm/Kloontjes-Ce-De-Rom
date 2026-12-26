
/* ==== FUN_1300_0236 @ 1300:0236 ==== 
 * signature: bool __stdcall16far FUN_1300_0236(int * param_1, undefined2 param_2, undefined4 param_3, int * param_4, undefined2 param_5, undefined2 param_6, int param_7)
 * body: 1300:0236-1300:036a;1300:036c-1300:0383
 */

bool __stdcall16far
FUN_1300_0236(int *param_1,undefined2 param_2,undefined4 param_3,int *param_4,undefined2 param_5,
             undefined2 param_6,int param_7)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  int iStack_e;
  
  bVar10 = false;
  bVar3 = false;
  iVar1 = ((int *)param_4)[1];
  puVar4 = (undefined4 *)(*param_4 + 2);
  iVar9 = 1;
  do {
    if (**(int **)param_4 + 1 < iVar9) {
      return bVar10;
    }
    uVar5 = *(byte *)(puVar4 + 3) & 0x7f;
    uVar6 = FUN_1028_0bc4((int *)CONCAT22(iVar1,puVar4 + 1),(int)param_3,
                          (int)((ulong)param_3 >> 0x10));
    if ((char)uVar6 != '\0') {
      if (param_7 != 0) {
        *param_1 = iVar9;
        return true;
      }
      *param_1 = iVar9;
      if (uVar5 == 7) {
        puVar2 = (undefined4 *)*puVar4;
        if ((puVar2 != (undefined4 *)0x0) && (*(char *)((int)*puVar2 + 0x11) != -1)) {
          iStack_e = (int)((ulong)puVar2 >> 0x10);
          iVar7 = FUN_12f8_0ae0((undefined4 *)puVar2,iStack_e);
          iVar8 = FUN_12f8_1386(-1,param_3,puVar2);
          bVar10 = iVar8 != 0;
          if (!bVar10) {
            iVar8 = FUN_12f8_0ae0((undefined4 *)puVar2,iStack_e);
            if (iVar8 == iVar7) {
              bVar10 = false;
            }
            else {
              bVar10 = true;
            }
          }
        }
      }
      else if (((uVar5 < 8) && (3 < uVar5)) && (uVar5 == 6 || (int)(uVar5 - 5) < 1)) {
        puVar2 = (undefined4 *)*puVar4;
        if ((puVar2 != (undefined4 *)0x0) && (*(char *)((int)*puVar2 + 0x11) != -1)) {
          iVar7 = FUN_12f8_1386(-1,param_3,puVar2);
          bVar10 = iVar7 != 0;
        }
      }
      else {
        bVar10 = true;
      }
      bVar3 = true;
    }
    puVar4 = (undefined4 *)((int)puVar4 + (*(byte *)((int)puVar4 + 0xd) + 1 & 0xfffe) + 0xe);
    iVar9 = iVar9 + 1;
  } while (!bVar3);
  return bVar10;
}


