
/* ==== FUN_10005326 @ 10005326 ==== 
 * signature: undefined __stdcall FUN_10005326(int param_1, int param_2, int param_3, int * param_4, int * param_5)
 * body: 10005326-10005401
 */

void FUN_10005326(int param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 local_c;
  undefined2 uStack_6;
  
  iVar5 = 0;
  lVar6 = __ftol();
  lVar7 = __ftol();
  local_c = 0;
  uVar3 = (uint)*(ushort *)(param_1 + 0x20);
  uVar4 = (uint)*(ushort *)(param_1 + 0x20);
  if (0 < *param_4) {
    do {
      uVar4 = uVar3;
      if (*param_5 <= iVar5) break;
      iVar2 = (int)(short)(uVar3 >> 0x10);
      if (iVar2 != local_c) {
        *(uint *)(param_1 + 0x1c) = (uint)*(byte *)(iVar2 + -1 + param_2);
        local_c = iVar2;
      }
      uVar4 = uVar3 + ((uint)lVar7 & 0xffff | (uint)(ushort)lVar6 << 0x10);
      iVar2 = ((uint)*(byte *)(iVar2 + param_2) - *(int *)(param_1 + 0x1c)) * (uVar3 & 0xffff);
      *(char *)(iVar5 + param_3) =
           (char)*(undefined4 *)(param_1 + 0x1c) + (char)(iVar2 + (iVar2 >> 0x1f & 0xffffU) >> 0x10)
      ;
      iVar5 = iVar5 + 1;
      uVar3 = uVar4;
    } while ((int)(short)(uVar4 >> 0x10) < *param_4);
  }
  uStack_6 = (short)(uVar4 >> 0x10);
  bVar1 = *(byte *)(uStack_6 + -1 + param_2);
  *(short *)(param_1 + 0x20) = (short)uVar4;
  *(uint *)(param_1 + 0x1c) = (uint)bVar1;
  *param_4 = (int)uStack_6;
  *param_5 = iVar5;
  return;
}


