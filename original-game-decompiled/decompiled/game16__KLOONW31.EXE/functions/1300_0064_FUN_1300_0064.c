
/* ==== FUN_1300_0064 @ 1300:0064 ==== 
 * signature: undefined2 __stdcall16far FUN_1300_0064(int * param_1, int * param_2, undefined2 param_3, long param_4)
 * body: 1300:0064-1300:00d6;1300:00d8-1300:011a;1300:011c-1300:01ae;1300:01b0-1300:01f2;1300:01f4-1300:0204
 */

undefined2 __stdcall16far FUN_1300_0064(int *param_1,int *param_2,undefined2 param_3,long param_4)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  undefined2 unaff_SS;
  code *pcVar6;
  undefined2 uVar7;
  uint *puVar8;
  uint *puVar9;
  undefined4 local_1e [2];
  uint local_16 [2];
  long local_12;
  undefined4 *local_e;
  uint local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  puVar9 = (uint *)&UINT_1628_1628;
  *param_1 = 0;
  local_8 = 0;
  iVar3 = (int)param_4;
  puVar8 = (uint *)((ulong)param_4 >> 0x10);
  uVar1 = FUN_1608_6fbe(iVar3,puVar8);
  uVar4 = (ulong)uVar1;
  if (*param_2 == 3) {
    local_6 = GETFOCUS((uint *)&UINT_1628_1608,puVar9);
    local_4._1_1_ = (char)param_2[1];
    uVar4 = (ulong)CONCAT11((char)((uint)local_6 >> 8),local_4._1_1_);
    iVar5 = -1;
    if ((local_4._1_1_ == '\r') || (local_4._1_1_ == '\x03')) {
      pcVar6 = (code *)GETWINDOWLONG(0x1778,0xfffc);
      uVar4 = (ulong)pcVar6 & 0xffff;
      if (pcVar6 == FUN_1300_1836) {
        uVar1 = GETWINDOWLONG(0x1778,0xfff0);
        uVar4 = (ulong)uVar1;
        if (((uVar1 & 4) != 0) && (local_4._1_1_ == '\r')) {
          iVar5 = -1;
          goto LAB_1300_0129;
        }
      }
      iVar5 = 1;
      if (*(int *)(iVar3 + 0xa6) == 0) {
        if (*(int *)(iVar3 + 0xa8) != 0) {
LAB_1300_0124:
          iVar5 = *(int *)(iVar3 + 0xa8);
        }
      }
      else {
        iVar5 = *(int *)(iVar3 + 0xa6);
      }
    }
    else if (local_4._1_1_ == '\x1b') {
      iVar5 = 2;
      uVar1 = FUN_1300_003a();
      uVar4 = (ulong)uVar1;
      if (uVar1 == 0) {
        if (*(int *)(iVar3 + 0xa8) != 0) goto LAB_1300_0124;
        iVar5 = 1;
      }
    }
LAB_1300_0129:
    if (iVar5 < 1) goto LAB_1300_01fb;
    local_4 = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x82) + 0x10);
    uVar1 = FUN_1300_003a();
    uVar4 = (ulong)uVar1;
    if (uVar1 == 0) goto LAB_1300_01fb;
    uVar7 = local_4;
    uVar2 = GETDLGITEM(0x1778,iVar5);
    uVar1 = ISWINDOWENABLED(0x1778,uVar2,uVar7);
    uVar4 = (ulong)uVar1;
    if (uVar1 == 0) goto LAB_1300_01fb;
    FUN_1248_0136((undefined4 *)CONCAT22(unaff_SS,local_1e),
                  (undefined4 **)CONCAT22(unaff_SS,&local_e),(uint *)CONCAT22(unaff_SS,&local_a),
                  iVar5,param_4);
    FUN_12f8_0d3a(1,local_e);
    FUN_1608_1dde(local_16,unaff_SS,6);
    uVar1 = FUN_12f8_0d3a(0,local_e);
    uVar4 = (ulong)uVar1;
    *param_1 = iVar5;
  }
  else {
    if (*param_2 != 1) goto LAB_1300_01fb;
    iVar3 = FUN_1380_04ae((long *)CONCAT22(unaff_SS,&local_12),(int)*(undefined4 *)(param_2 + 5),
                          (int)((ulong)*(undefined4 *)(param_2 + 5) >> 0x10));
    if ((local_12 != param_4) || (iVar3 != 3)) {
      uVar1 = FUN_1608_1e68(1);
      uVar4 = (ulong)uVar1;
      goto LAB_1300_01fb;
    }
    uVar1 = FUN_1300_003a();
    uVar4 = (ulong)uVar1;
    if (uVar1 != 0) goto LAB_1300_01fb;
    *param_1 = 1;
  }
  local_8 = 1;
LAB_1300_01fb:
  return (int)CONCAT31((int3)(uVar4 >> 8),(undefined1)local_8);
}


