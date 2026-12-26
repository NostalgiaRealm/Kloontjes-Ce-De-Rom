
/* ==== FUN_1018_06fa @ 1018:06fa ==== 
 * signature: undefined __stdcall16far FUN_1018_06fa(undefined4 param_1, undefined4 param_2, long param_3, long param_4, long param_5, long param_6, undefined2 param_7)
 * body: 1018:06fa-1018:074e;1018:0750-1018:0777
 */

void __stdcall16far
FUN_1018_06fa(undefined4 param_1,undefined4 param_2,long param_3,long param_4,long param_5,
             long param_6,int param_7)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 unaff_SS;
  bool bVar6;
  int local_24 [17];
  
  if ((((param_3 != 0) || (param_4 != 0)) || (param_5 != 0)) || (param_6 != 0)) {
    uVar4 = 6;
    do {
      if ((int)uVar4 < 0x80) {
        uVar1 = 1;
        uVar3 = 0;
        bVar2 = (byte)uVar4 & 0x1f;
        if ((uVar4 & 0x1f) != 0) {
          do {
            bVar6 = CARRY2(uVar1,uVar1);
            uVar1 = uVar1 * 2;
            uVar3 = uVar3 * 2 + (uint)bVar6;
            bVar2 = bVar2 - 1;
          } while (bVar2 != 0);
        }
        iVar5 = (int)(uVar4 & 0xffe7) >> 3;
        if ((uVar3 & *(uint *)((int)&param_3 + iVar5 + 2)) == 0 &&
            (uVar1 & *(uint *)((int)&param_3 + iVar5)) == 0) goto LAB_1018_0750;
        bVar6 = true;
      }
      else {
LAB_1018_0750:
        bVar6 = false;
      }
      if (bVar6) {
        FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_24),param_1,param_2,param_7,uVar4);
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < 0x7e);
  }
  return;
}


