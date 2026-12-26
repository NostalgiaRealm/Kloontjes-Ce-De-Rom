
/* ==== FUN_15d0_d374 @ 15d0:d374 ==== 
 * signature: undefined __stdcall16far FUN_15d0_d374(uint param_1, int param_2, undefined2 param_3)
 * body: 15d0:d374-15d0:d3ce;15d0:d3d0-15d0:d418;15d0:d41a-15d0:d49c
 */

void __stdcall16far FUN_15d0_d374(uint param_1,int param_2,undefined2 param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined2 unaff_SS;
  bool bVar6;
  undefined2 local_1c [2];
  uint local_18;
  int local_16;
  long local_14;
  undefined4 local_10;
  int *local_c;
  int local_a;
  int local_8;
  undefined2 local_6;
  uint local_4;
  
  if (*(uint *)(param_2 + 0x5f1a) != param_1) {
    local_8 = param_2 + 0x5522;
    local_6 = param_3;
    uVar5 = 0;
    local_10 = (undefined4 *)CONCAT22(param_3,(undefined4 *)(param_2 + 0xfb0));
    do {
      if ((*(long *)(local_8 + 0xc) == 0) ||
         ((*(int *)(local_8 + 0x10) <= (int)param_1 && ((int)param_1 <= *(int *)(local_8 + 0x12)))))
      {
        if (5 < (int)uVar5) {
          if ((int)uVar5 < 0x80) {
            uVar1 = 1;
            uVar3 = 0;
            bVar2 = (byte)uVar5 & 0x1f;
            if ((uVar5 & 0x1f) != 0) {
              do {
                bVar6 = CARRY2(uVar1,uVar1);
                uVar1 = uVar1 * 2;
                uVar3 = uVar3 * 2 + (uint)bVar6;
                bVar2 = bVar2 - 1;
              } while (bVar2 != 0);
            }
            iVar4 = ((int)(uVar5 & 0xffe7) >> 3) + param_2;
            local_4 = (uint)((uVar3 & *(uint *)(iVar4 + 0x2f0a)) != 0 ||
                            (uVar1 & *(uint *)(iVar4 + 0x2f08)) != 0);
          }
          else {
            local_4 = 0;
          }
          if (local_4 != 0) {
            if (*(char *)(param_2 + 0x5f2b) == '\0') {
              local_c = (int *)*(undefined2 *)(param_2 + 8);
              local_a = *(int *)(param_2 + 10);
            }
            else {
              local_c = (int *)*(undefined2 *)(param_2 + 0xc);
              local_a = *(int *)(param_2 + 0xe);
            }
            FUN_1610_e6cf((undefined2 *)CONCAT22(unaff_SS,local_1c),
                          (uint *)CONCAT22(unaff_SS,&local_18),
                          (undefined2 *)CONCAT22(unaff_SS,&local_14),(uint)*local_10,
                          (int)((ulong)*local_10 >> 0x10),local_c,local_a);
            if (((int)param_1 < local_14) ||
               ((local_16 <= (int)param_1 >> 0xf &&
                ((local_16 < (int)param_1 >> 0xf || (local_18 < param_1)))))) {
              FUN_15d0_de08(uVar5,param_2,param_3);
            }
          }
        }
      }
      else {
        FUN_15d0_d2ac('\x01',uVar5,CONCAT22(param_3,param_2));
      }
      local_10 = (undefined4 *)CONCAT22(local_10._2_2_,(undefined4 *)local_10 + 6);
      local_8 = local_8 + 0x14;
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < 0x7e);
  }
  return;
}


