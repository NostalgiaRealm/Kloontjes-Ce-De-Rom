
/* ==== FUN_1328_00e4 @ 1328:00e4 ==== 
 * signature: int __stdcall16far FUN_1328_00e4(undefined4 * param_1, int param_2, uint param_3, undefined4 param_4, undefined4 param_5)
 * body: 1328:00e4-1328:025e;1328:0260-1328:0282;1328:0284-1328:02b4
 */

int __stdcall16far
FUN_1328_00e4(undefined4 *param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  undefined2 uVar8;
  int local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_e = 1;
  uVar8 = (undefined2)((ulong)param_5 >> 0x10);
  iVar6 = (int)param_5;
  *(uint *)(iVar6 + 6) = param_3;
  *(undefined4 *)(iVar6 + 8) = *param_1;
  *(undefined4 *)(iVar6 + 0xc) = param_1[1];
  if (param_4._2_2_ == 0) {
    *(undefined4 *)(iVar6 + 2) = param_4;
  }
  else {
    iVar5 = param_2;
    uVar3 = FUN_1328_0000();
    uVar2 = DAT_1628_1e00;
    if (uVar3 != 0xffff) {
      puVar7 = (uint *)(iVar6 + 2);
      local_a = (uint *)CONCAT22(uVar8,puVar7);
      iVar1 = uVar3 * 0xe;
      *(undefined4 *)(iVar1 + -0xbf2) = *(undefined4 *)puVar7;
      *(undefined4 *)(iVar1 + -0xbee) = param_4;
      if (*(long *)puVar7 != 0x7fff) {
        if (*(int *)(iVar6 + 4) != 0) {
          return 1;
        }
        iVar5 = 0;
        if ((*local_a & 0x8000) == 0) {
          return 1;
        }
      }
      *local_a = uVar3;
      *(undefined2 *)(iVar6 + 4) = 0;
      plVar4 = (long *)FUN_1138_03ec();
      local_6 = (long *)CONCAT22(iVar5,plVar4);
      if (iVar5 != 0 || plVar4 != (long *)0x0) {
        *(undefined4 *)*local_6 = param_4;
        *(uint *)((int)*local_6 + 4) = param_3 | 0x8000;
        uVar8 = (undefined2)((ulong)*local_6 >> 0x10);
        iVar6 = (int)*local_6;
        *(undefined4 *)(iVar6 + 6) = *param_1;
        *(undefined4 *)(iVar6 + 10) = param_1[1];
        *(undefined2 *)((int)*local_6 + 0x20) = 1;
        *(undefined2 *)((int)*local_6 + 0x22) = 1;
        *(undefined2 *)((int)*local_6 + 0x24) = 1;
        FUN_10b0_0b1e((long *)*(undefined4 *)((int)*local_6 + 0x2a));
        *(undefined4 *)((int)*local_6 + 0x2a) = DAT_1628_0f12;
        iVar6 = FUN_1088_0b5a((long *)((int)*local_6 + 0x2a),(int)((ulong)*local_6 >> 0x10));
        if (iVar6 == 0) {
          local_e = FUN_1328_0aba((int *)local_6);
          if (local_e == 0) {
            FUN_1080_090a(local_6);
            *(undefined4 *)(iVar1 + -0xbea) = 0;
          }
          else {
            *(undefined4 *)(iVar1 + -0xbea) = local_6;
          }
        }
        else {
          *(undefined4 *)((int)*local_6 + 0x2a) = 0;
          FUN_1080_090a(local_6);
          *(undefined4 *)(iVar1 + -0xbea) = 0;
          local_e = 0;
        }
      }
    }
  }
  return local_e;
}


