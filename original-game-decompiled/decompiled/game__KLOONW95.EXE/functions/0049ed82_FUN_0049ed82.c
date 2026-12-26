
/* ==== FUN_0049ed82 @ 0049ed82 ==== 
 * signature: undefined __stdcall FUN_0049ed82(undefined2 * param_1, undefined2 * param_2)
 * body: 0049ed82-0049edfe
 */

void FUN_0049ed82(undefined2 *param_1,undefined2 *param_2)

{
  ushort uVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  bool bVar6;
  
  if (DAT_0053677e != 0) {
    bVar3 = *DAT_00536754;
    bVar4 = DAT_0053675e;
    pbVar5 = DAT_00536754;
    uVar1 = DAT_0053677e;
LAB_0049edaa:
    if ((bVar4 & bVar3) != 0) {
      *param_1 = *param_2;
    }
    uVar1 = uVar1 - 1;
    if (uVar1 != 0) {
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      bVar6 = (bool)(bVar4 & 1);
      bVar4 = bVar4 >> 1 | bVar4 << 7;
      if (bVar6) {
        while( true ) {
          pbVar5 = pbVar5 + 1;
          bVar3 = *pbVar5;
          if (uVar1 < 9) break;
          if (bVar3 == 0xff) {
            for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
              *(undefined1 *)param_1 = *(undefined1 *)param_2;
              param_2 = (undefined2 *)((int)param_2 + 1);
              param_1 = (undefined2 *)((int)param_1 + 1);
            }
            uVar1 = uVar1 - 8;
          }
          else {
            if (bVar3 != 0) break;
            param_2 = param_2 + 8;
            param_1 = param_1 + 8;
            uVar1 = uVar1 - 8;
          }
        }
      }
      goto LAB_0049edaa;
    }
  }
  return;
}


