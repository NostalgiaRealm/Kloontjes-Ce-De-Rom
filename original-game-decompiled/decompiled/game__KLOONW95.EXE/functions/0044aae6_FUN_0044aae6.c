
/* ==== FUN_0044aae6 @ 0044aae6 ==== 
 * signature: undefined4 __stdcall FUN_0044aae6(short * param_1, int param_2)
 * body: 0044aae6-0044abc5
 */

undefined4 FUN_0044aae6(short *param_1,int param_2)

{
  undefined1 *puVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  puVar1 = (undefined1 *)(param_2 + 0x37);
  sVar2 = *param_1;
  *puVar1 = 0;
  if (*(short *)(DAT_0052d490 + 0x804) != sVar2) {
    iVar3 = FUN_0045d839(DAT_00531a3a,sVar2);
    if ((iVar3 == 0) || (*(int *)(iVar3 + 0x66) == 0)) {
      uVar5 = 0x80040bca;
    }
    else if ((*(uint **)(iVar3 + 0x76) == (uint *)0x0) || (sVar2 == 1)) {
      *puVar1 = 1;
      *(int *)(param_2 + 0x2a) = DAT_0052d490;
      *(int *)(param_2 + 0x2e) = DAT_0053180e;
      *(undefined4 **)(param_2 + 0x32) = DAT_0052e606;
      DAT_0053180e = *(int *)(iVar3 + 0x82);
      if (DAT_0053180e != 0) {
        DAT_005317fe = *(undefined4 *)(DAT_0053180e + 0x14);
        DAT_005317fa = *(undefined4 *)(DAT_0053180e + 0x10);
      }
      DAT_0052e606 = *(undefined4 **)(iVar3 + 0x72);
      DAT_0052d490 = iVar3;
      if (DAT_0052e606 == (undefined4 *)0x0) {
        DAT_0052e60a = 0;
      }
      else {
        DAT_0052e60a = *DAT_0052e606;
      }
    }
    else {
      uVar4 = FUN_00404b1a(param_2,*(uint **)(iVar3 + 0x76));
      if ((char)uVar4 == '\0') {
        uVar5 = 0x80040002;
      }
      else {
        *puVar1 = 2;
      }
    }
  }
  return uVar5;
}


