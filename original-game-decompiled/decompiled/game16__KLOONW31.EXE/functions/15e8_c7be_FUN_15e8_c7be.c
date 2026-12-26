
/* ==== FUN_15e8_c7be @ 15e8:c7be ==== 
 * signature: int __stdcall16far FUN_15e8_c7be(undefined4 * param_1, undefined2 param_2, int param_3, long * param_4)
 * body: 15e8:c7be-15e8:c8ca;15e8:c8cc-15e8:c99a
 */

int __stdcall16far FUN_15e8_c7be(undefined4 *param_1,undefined2 param_2,int param_3,long *param_4)

{
  long lVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  long lVar6;
  long local_a;
  
  if (param_3 == 0) {
    FUN_1120_082c((undefined4 *)(undefined4 *)((long *)param_4)[2],
                  (int)((ulong)((long *)param_4)[2] >> 0x10));
    lVar6 = FUN_1068_03d0(((long *)param_4)[2]);
    param_3 = FUN_15c8_fcfe(((long *)param_4)[4] + lVar6 + 4,*(long *)((int)*param_1 + 0x1c),
                            *param_4);
    if (param_3 == 0) {
      FUN_15e8_c266(lVar6,(long *)param_4,param_4._2_2_);
      FUN_1010_03d6((int *)0x0,0,(undefined2 *)((long *)param_4)[2]);
      puVar2 = *(undefined4 **)((long *)param_4)[2];
      lVar1 = ((undefined4 *)puVar2)[2];
      FUN_10c8_01ea(puVar2);
      FUN_1148_1a90(lVar1 << 2,4,(char *)0x672,(uint *)&UINT_1628_1628,
                    (undefined4 *)
                    CONCAT22((int)((ulong)*(undefined4 *)((long *)param_4)[2] >> 0x10),
                             (undefined4 *)((int)*(undefined4 *)((long *)param_4)[2] + 0x14)));
      param_3 = FUN_15c8_fee4(lVar6,*(undefined4 *)((long *)param_4)[2],(int)*param_4,
                              (int)((ulong)*param_4 >> 0x10));
      FUN_10c8_01ea(*(undefined4 **)((long *)param_4)[2]);
      FUN_1010_0404();
      if (param_3 == 0) {
        FUN_1120_0816((undefined4 *)((long *)param_4)[2]);
        FUN_1388_028e((undefined4 *)((long *)param_4)[1]);
        uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
        iVar4 = (int)*param_1;
        lVar6 = *(long *)(iVar4 + 8);
        iVar4 = *(int *)(iVar4 + 10);
        local_a = 0;
        if ((-1 < iVar4) && ((0 < iVar4 || ((int)lVar6 != 0)))) {
          iVar4 = 0;
          do {
            puVar2 = (undefined4 *)*(undefined4 *)((int)*param_1 + iVar4 + 0x60);
            if (((puVar2 != (undefined4 *)0x0) && ((*(byte *)((int)*puVar2 + 0x26) & 0x80) == 0)) &&
               (iVar3 = FUN_15e8_c46a(puVar2,(long *)param_4,param_4._2_2_), iVar3 != 0)) break;
            iVar4 = iVar4 + 0xc;
            local_a = local_a + 1;
          } while (local_a < lVar6);
        }
        param_3 = FUN_15e8_c1ee(2,param_4);
        if (param_3 == 0) {
          param_3 = FUN_15d0_0000((int)*param_4,(int)((ulong)*param_4 >> 0x10));
        }
      }
    }
  }
  FUN_1058_0774((long *)((long *)param_4)[1]);
  FUN_1058_0774((long *)((long *)param_4)[2]);
  return param_3;
}


