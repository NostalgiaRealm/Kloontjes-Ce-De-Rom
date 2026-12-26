
/* ==== FUN_1000523f @ 1000523f ==== 
 * signature: undefined __stdcall FUN_1000523f(int param_1, int param_2, short * param_3, int * param_4, int * param_5)
 * body: 1000523f-10005325
 */

void FUN_1000523f(int param_1,int param_2,short *param_3,int *param_4,int *param_5)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  int local_10;
  short *local_c;
  short sStack_6;
  
  iVar5 = 0;
  lVar6 = __ftol();
  lVar7 = __ftol();
  local_10 = 0;
  uVar2 = (uint)*(ushort *)(param_1 + 0x20);
  uVar3 = (uint)*(ushort *)(param_1 + 0x20);
  if (0 < *param_4) {
    local_c = param_3;
    do {
      uVar3 = uVar2;
      if (*param_5 <= iVar5) break;
      iVar4 = (int)(short)(uVar2 >> 0x10);
      if (local_10 != iVar4) {
        *(int *)(param_1 + 0x1c) = (int)*(short *)(param_2 + -2 + iVar4 * 2);
        local_10 = iVar4;
      }
      iVar5 = iVar5 + 1;
      uVar3 = uVar2 & 0xffff;
      uVar2 = uVar2 + ((uint)lVar7 & 0xffff | (uint)(ushort)lVar6 << 0x10);
      iVar4 = ((int)*(short *)(param_2 + iVar4 * 2) - *(int *)(param_1 + 0x1c)) * uVar3;
      *local_c = (short)*(undefined4 *)(param_1 + 0x1c) +
                 (short)(iVar4 + (iVar4 >> 0x1f & 0xffffU) >> 0x10);
      local_c = local_c + 1;
      uVar3 = uVar2;
    } while ((int)(short)(uVar2 >> 0x10) < *param_4);
  }
  sStack_6 = (short)(uVar3 >> 0x10);
  sVar1 = *(short *)(param_2 + -2 + sStack_6 * 2);
  *(short *)(param_1 + 0x20) = (short)uVar3;
  *(int *)(param_1 + 0x1c) = (int)sVar1;
  *param_4 = (int)sStack_6;
  *param_5 = iVar5;
  return;
}


