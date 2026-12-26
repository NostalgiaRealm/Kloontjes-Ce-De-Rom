
/* ==== FUN_15e8_b91c @ 15e8:b91c ==== 
 * signature: int __stdcall16far FUN_15e8_b91c(long param_1, int param_2, int param_3)
 * body: 15e8:b91c-15e8:ba2b
 */

int __stdcall16far FUN_15e8_b91c(long param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_SS;
  int local_22;
  int local_20;
  undefined4 local_1e;
  uint *local_1a;
  undefined4 local_16;
  undefined4 local_12;
  uint local_e;
  uint local_c;
  ulong local_6;
  
  if (0 < param_1) {
    local_22 = param_2;
    local_20 = param_3;
    local_1e = 0;
    local_1a = (uint *)0x0;
    local_16 = 0;
    local_12 = 0;
    iVar1 = FUN_15d0_1126(param_1,CONCAT22(param_3,param_2));
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar2 = FUN_15e8_b454(&local_6,unaff_SS,(undefined4 *)CONCAT22(unaff_SS,&local_22));
    if ((uVar2 == 0) && (local_1a = FUN_1068_05e8(1,local_6), DAT_1628_11b2 == 0)) {
      FUN_1010_03d6((int *)0x0,0,local_1a);
      uVar2 = FUN_15d0_11c0(local_6,*(undefined2 **)local_1a,param_2,param_3);
      FUN_10c8_01ea(*(undefined4 **)local_1a);
      FUN_1148_1a90(*(long *)(*local_1a + 8) << 2,4,(char *)0x670,(uint *)&UINT_1628_1628,
                    (undefined4 *)CONCAT22(((uint *)local_1a)[1],(undefined4 *)(*local_1a + 0x14)));
      FUN_1010_0404();
      while ((((uVar2 == 0 &&
               (uVar2 = FUN_15e8_b6e8((uint *)CONCAT22(unaff_SS,&local_e),(undefined4 *)&local_22,
                                      unaff_SS), uVar2 == 0)) && ((local_e != 2 || (local_c != 0))))
             && (local_e == 6))) {
        local_e = 6;
        uVar2 = local_c;
      }
    }
    FUN_1058_0774((long *)local_1a);
  }
  return 0;
}


