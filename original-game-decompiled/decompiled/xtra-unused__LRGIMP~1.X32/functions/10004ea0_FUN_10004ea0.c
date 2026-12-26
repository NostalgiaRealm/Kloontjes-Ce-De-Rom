
/* ==== FUN_10004ea0 @ 10004ea0 ==== 
 * signature: undefined4 __cdecl FUN_10004ea0(uint param_1, int param_2, int param_3, int param_4, undefined4 * param_5, int param_6, int param_7)
 * body: 10004ea0-10004f8f
 */

undefined4 __cdecl
FUN_10004ea0(uint param_1,int param_2,int param_3,int param_4,undefined4 *param_5,int param_6,
            int param_7)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int local_8;
  int local_4;
  
  FUN_100010e0(param_6,param_2,&local_8,&local_4);
  uVar4 = (int)param_1 >> 0x1f;
  puVar5 = (undefined4 *)
           (param_4 +
           (((param_1 ^ uVar4) - uVar4 & 0x7f ^ uVar4) - uVar4) * local_8 * param_7 * 0x80);
  switch(*(undefined4 *)(param_3 + 0x14)) {
  case 0:
    iVar2 = 0;
    if (0 < *(int *)(param_3 + 4)) {
      do {
        puVar1 = (undefined1 *)((int)puVar5 + iVar2);
        iVar2 = iVar2 + 1;
        *(undefined1 *)param_5 = *puVar1;
        *(undefined1 *)((int)param_5 + 1) = *puVar1;
        *(undefined1 *)((int)param_5 + 2) = *puVar1;
        param_5 = (undefined4 *)((int)param_5 + 3);
      } while (iVar2 < *(int *)(param_3 + 4));
      return 0;
    }
    break;
  case 1:
    iVar2 = 0;
    if (0 < *(int *)(param_3 + 4)) {
      do {
        *(undefined1 *)param_5 = *(undefined1 *)puVar5;
        iVar2 = iVar2 + 1;
        *(undefined1 *)((int)param_5 + 1) = *(undefined1 *)puVar5;
        *(undefined1 *)((int)param_5 + 2) = *(undefined1 *)puVar5;
        *(undefined1 *)((int)param_5 + 3) = *(undefined1 *)((int)puVar5 + 1);
        param_5 = param_5 + 1;
        puVar5 = (undefined4 *)((int)puVar5 + 2);
      } while (iVar2 < *(int *)(param_3 + 4));
      return 0;
    }
    break;
  case 2:
  case 3:
    uVar4 = *(uint *)(param_6 + 0x16);
    for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_5 = *puVar5;
      puVar5 = puVar5 + 1;
      param_5 = param_5 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)param_5 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      param_5 = (undefined4 *)((int)param_5 + 1);
    }
    break;
  default:
    return 0x800412c3;
  }
  return 0;
}


