
/* ==== FUN_13d8_0012 @ 13d8:0012 ==== 
 * signature: uint __stdcall16far FUN_13d8_0012(int * param_1, undefined2 param_2, int * param_3, undefined2 param_4)
 * body: 13d8:0012-13d8:0056;13d8:0058-13d8:00ba;13d8:00bc-13d8:00cd
 */

uint __stdcall16far FUN_13d8_0012(int *param_1,undefined2 param_2,int *param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  
  uVar9 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
  iVar8 = (int)*(undefined4 *)param_3;
  if (*(int *)((int)*(undefined4 *)param_1 + 6) < (int)*(uint *)(iVar8 + 6)) {
    return *(uint *)(iVar8 + 6) & 0xff00;
  }
  iVar7 = 1;
  iVar3 = *(int *)(iVar8 + 6) + -1;
  if (0 < iVar3) {
    iVar1 = param_3[1];
    iVar4 = *param_3 + 0x12;
    iVar2 = param_1[1];
    iVar5 = *param_1 + 0x12;
    do {
      bVar6 = *(byte *)(iVar5 + 1) ^ *(byte *)(iVar4 + 1);
      if (((bVar6 != 0) || (bVar6 = *(byte *)(iVar5 + 3) ^ *(byte *)(iVar4 + 3), bVar6 != 0)) ||
         (bVar6 = *(byte *)(iVar5 + 5) ^ *(byte *)(iVar4 + 5), bVar6 != 0)) {
        return (uint)bVar6 << 8;
      }
      iVar4 = iVar4 + 8;
      iVar5 = iVar5 + 8;
      iVar3 = *(int *)(iVar8 + 6) + -1;
      iVar7 = iVar7 + 1;
    } while (iVar7 <= iVar3);
  }
  return CONCAT11((char)((uint)iVar3 >> 8),1);
}


