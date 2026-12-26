
/* ==== FUN_15e8_bf68 @ 15e8:bf68 ==== 
 * signature: int __stdcall16far FUN_15e8_bf68(char param_1, int * param_2, long param_3, int param_4, int param_5)
 * body: 15e8:bf68-15e8:c062
 */

int __stdcall16far FUN_15e8_bf68(char param_1,int *param_2,long param_3,int param_4,int param_5)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 *local_c;
  undefined2 local_8;
  undefined2 uStack_6;
  int local_4;
  
  iVar1 = 0;
  _local_8 = CONCAT22(*(undefined2 *)0xbcfc,local_8);
  local_4 = FUN_11a0_0146((undefined4 *)*(undefined4 *)0xbce2);
  if (-1 < local_4) {
    FUN_15e8_bf16((undefined2 *)CONCAT22(unaff_SS,&local_8),
                  (undefined2 *)CONCAT22(unaff_SS,&uStack_6),local_4);
    iVar1 = FUN_15e8_bbce(param_1,(undefined4 **)CONCAT22(unaff_SS,&local_c),local_4,param_3,
                          CONCAT22(param_5,param_4));
    if ((iVar1 == 0) && (local_c != (undefined4 *)0x0)) {
      lVar2 = FUN_1068_03d0(local_c);
      if ((-1 < lVar2) && (((int)((ulong)lVar2 >> 0x10) != 0 || ((int)lVar2 != 0)))) {
        iVar1 = FUN_15e8_ba2c(*(long *)((int)*local_c + 0x20),param_4,param_5);
        if (iVar1 == 0) {
          FUN_1058_0774((long *)*(undefined4 *)0xbcee);
          *(undefined4 *)(local_4 * 0x16 + (int)*(undefined4 *)*(undefined4 *)0xbce2 + 0x1e) =
               local_c;
          *(undefined4 *)0xbcee = local_c;
          FUN_15e8_be7a(local_c);
          iVar1 = FUN_15e8_b91c(*(long *)((int)*local_c + 0x1c),param_4,param_5);
        }
      }
    }
  }
  *param_2 = local_4;
  FUN_15e8_bf4e((int)_local_8,(int)((ulong)_local_8 >> 0x10));
  return iVar1;
}


