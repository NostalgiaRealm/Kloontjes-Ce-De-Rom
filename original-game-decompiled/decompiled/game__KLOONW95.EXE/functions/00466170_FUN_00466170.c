
/* ==== FUN_00466170 @ 00466170 ==== 
 * signature: undefined __stdcall FUN_00466170(int * param_1, int param_2, void * param_3, uint param_4)
 * body: 00466170-00466250
 */

void FUN_00466170(int *param_1,int param_2,void *param_3,uint param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = *param_1;
  iVar3 = iVar2 + (*(size_t *)(iVar2 + 8) + 0x18) * param_2 + *(int *)(iVar2 + 0x54);
  uVar4 = *(uint *)(iVar3 + 0x14);
  FID_conflict__memcpy((void *)(iVar3 + 0x18),param_3,*(size_t *)(iVar2 + 8));
  if ((param_4 & 1) == 0) {
    uVar4 = uVar4 ^ param_4;
    if ((uVar4 & 2) != 0) {
      if ((param_4 & 2) == 0) {
        FUN_00465ec4(param_1,param_2);
      }
      else {
        iVar2 = *param_1;
        pbVar1 = (byte *)((*(int *)(iVar2 + 8) + 0x18) * param_2 + *(int *)(iVar2 + 0x54) + 0x14 +
                         iVar2);
        *pbVar1 = *pbVar1 | 2;
        FUN_00465e53(param_1,param_2);
      }
    }
    if ((uVar4 & 4) != 0) {
      if ((param_4 & 4) == 0) {
        FUN_00465dc8(param_1,param_2);
      }
      else {
        iVar2 = *param_1;
        pbVar1 = (byte *)((*(int *)(iVar2 + 8) + 0x18) * param_2 + *(int *)(iVar2 + 0x54) + 0x14 +
                         iVar2);
        *pbVar1 = *pbVar1 | 4;
        iVar2 = *param_1;
        *(undefined4 *)((*(int *)(iVar2 + 8) + 0x18) * param_2 + *(int *)(iVar2 + 0x54) + 8 + iVar2)
             = 0xffffffff;
        iVar2 = *param_1;
        *(undefined4 *)
         ((*(int *)(iVar2 + 8) + 0x18) * param_2 + *(int *)(iVar2 + 0x54) + 0xc + iVar2) =
             0xffffffff;
        FUN_00465d17(param_1,param_2);
      }
    }
    iVar2 = *param_1;
    *(uint *)((*(int *)(iVar2 + 8) + 0x18) * param_2 + *(int *)(iVar2 + 0x54) + 0x14 + iVar2) =
         param_4;
  }
  return;
}


