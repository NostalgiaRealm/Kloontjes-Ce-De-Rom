
/* ==== FUN_10005450 @ 10005450 ==== 
 * signature: uint __thiscall FUN_10005450(void * this, uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 10005450-10005521
 */

uint __thiscall FUN_10005450(void *this,uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int unaff_EBX;
  undefined4 local_4;
  
  local_4 = 0;
  uVar7 = ((param_3 ^ (int)param_3 >> 0x1f) - ((int)param_3 >> 0x1f)) -
          ((param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f));
  uVar8 = (int)uVar7 >> 0x1f;
  iVar3 = (uVar7 ^ uVar8) - uVar8;
  uVar8 = ((param_4 ^ (int)param_4 >> 0x1f) - ((int)param_4 >> 0x1f)) -
          ((param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f));
  uVar7 = (int)uVar8 >> 0x1f;
  iVar4 = (uVar8 ^ uVar7) - uVar7;
  if (((((int)param_1 <= (int)param_3) && (iVar3 < *(int *)((int)this + 0x18))) &&
      ((int)param_2 <= (int)param_4)) && (iVar4 < *(int *)((int)this + 0x14))) {
    puVar1 = *(undefined4 **)this;
    iVar5 = (*(code *)*puVar1)(&local_4);
    if (unaff_EBX != 0) {
      return 0;
    }
    iVar2 = *(int *)((int)this + 0x2c);
    pbVar6 = (byte *)(iVar5 + *(int *)((int)this + 0x3c) * iVar4 + iVar3 * iVar2);
    if (iVar2 == 1) {
      uVar7 = (uint)*pbVar6;
    }
    else if (iVar2 == 4) {
      uVar7 = (uint)pbVar6[3];
    }
    else {
      uVar7 = 0;
    }
    (*(code *)puVar1[2])();
    return uVar7;
  }
  return 0xffffffff;
}


