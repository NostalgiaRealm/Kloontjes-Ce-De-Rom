
/* ==== FUN_1450_125c @ 1450:125c ==== 
 * signature: undefined4 __stdcall16far FUN_1450_125c(int param_1, int param_2, int * param_3)
 * body: 1450:125c-1450:12e0;1450:12e2-1450:13a9
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 __stdcall16far FUN_1450_125c(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_e;
  undefined2 local_a;
  undefined2 uStack_8;
  
  local_a = 0;
  uStack_8 = 0;
  iVar1 = *param_3;
  *(undefined1 *)(param_1 + 0x37) = 0;
  if (*(int *)((int)DAT_1628_2592 + 0x804) == iVar1) goto LAB_1450_139e;
  uVar7 = FUN_1150_018e(iVar1,(undefined4 *)*(undefined4 *)0x7a90);
  iVar6 = (int)((ulong)uVar7 >> 0x10);
  iVar5 = (int)uVar7;
  if (iVar6 == 0 && iVar5 == 0) {
LAB_1450_1394:
    local_a = 0xbca;
  }
  else {
    if (*(long *)(iVar5 + 0x66) == 0) goto LAB_1450_1394;
    if ((*(long *)(iVar5 + 0x76) == 0) || (iVar1 == 1)) {
      *(undefined1 *)(param_1 + 0x37) = 1;
      *(undefined4 *)(param_1 + 0x2a) = DAT_1628_2592;
      *(undefined4 *)(param_1 + 0x2e) = *(undefined4 *)0x7864;
      local_e = (long *)CONCAT22(DAT_1628_1c96,(long *)0x465c);
      *(undefined4 *)(param_1 + 0x32) = *(undefined4 *)0x465c;
      uVar4 = DAT_1628_1c96;
      uVar2 = *(undefined4 *)(iVar5 + 0x82);
      iVar1 = *(int *)(iVar5 + 0x84);
      DAT_1628_2592 = uVar7;
      *(undefined4 *)0x7864 = uVar2;
      iVar5 = (int)uVar2;
      if (iVar1 != 0 || iVar5 != 0) {
        *(undefined4 *)0x7850 = *(undefined4 *)(iVar5 + 0x10);
        *(undefined4 *)0x7854 = *(undefined4 *)(iVar5 + 0x14);
      }
      lVar3 = *(long *)((int)DAT_1628_2592 + 0x72);
      *local_e = lVar3;
      if (lVar3 == 0) {
        *(undefined4 *)0x4660 = 0;
      }
      else {
        *(undefined4 *)0x4660 = *(undefined4 *)*local_e;
      }
      goto LAB_1450_139e;
    }
    uVar4 = FUN_15c0_38ca((int *)(int *)*(undefined4 *)(iVar5 + 0x76),
                          (int)((ulong)*(undefined4 *)(iVar5 + 0x76) >> 0x10),param_1,param_2);
    if ((char)uVar4 != '\0') {
      *(undefined1 *)(param_1 + 0x37) = 2;
      goto LAB_1450_139e;
    }
    local_a = 2;
  }
  uStack_8 = 0x8004;
LAB_1450_139e:
  return CONCAT22(uStack_8,local_a);
}


