
/* ==== FUN_10023d40 @ 10023d40 ==== 
 * signature: undefined __stdcall FUN_10023d40(int param_1, int param_2, byte * param_3, undefined4 param_4, void * param_5)
 * body: 10023d40-10023e48
 */

void FUN_10023d40(int param_1,int param_2,byte *param_3,undefined4 param_4,void *param_5)

{
  undefined1 *puVar1;
  byte *pbVar2;
  short sVar3;
  ushort uVar4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  switch(param_4) {
  case 8:
  case 0x10:
  case 0x88:
  case 200:
  case 0xd0:
  case 0xd8:
  case 0xe0:
    *(undefined4 *)(param_1 + param_2 * 4) = *(undefined4 *)param_3;
    return;
  case 0x48:
    FUN_10032020(param_5,*param_3,&local_3,&local_2,&local_1);
    puVar1 = (undefined1 *)(param_1 + param_2 * 4);
    *(undefined1 *)(param_1 + 2 + param_2 * 4) = local_3;
    puVar1[1] = local_2;
    *puVar1 = local_1;
    puVar1[3] = *param_3;
    return;
  case 0x50:
    sVar3 = *(short *)param_3;
    uVar4 = sVar3 >> 5;
    *(byte *)(param_1 + 2 + param_2 * 4) = (byte)(uVar4 >> 5) & 0x1f;
    pbVar2 = (byte *)(param_1 + param_2 * 4);
    pbVar2[1] = (byte)uVar4 & 0x1f;
    *pbVar2 = (byte)sVar3 & 0x1f;
    return;
  case 0x90:
    *(int *)(param_1 + param_2 * 4) =
         (int)(short)((ushort)param_3[1] << 5 | (ushort)param_3[2] << 10 | (ushort)*param_3);
  }
  return;
}


