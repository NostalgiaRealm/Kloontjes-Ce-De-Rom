
/* ==== FUN_15d0_ad68 @ 15d0:ad68 ==== 
 * signature: int __stdcall16far FUN_15d0_ad68(char * param_1, undefined2 param_2, int * param_3, undefined2 param_4, int param_5, undefined2 param_6, long * param_7, long * param_8)
 * body: 15d0:ad68-15d0:ae30;15d0:ae32-15d0:ae3b
 */

int __stdcall16far
FUN_15d0_ad68(char *param_1,undefined2 param_2,int *param_3,undefined2 param_4,int param_5,
             undefined2 param_6,long *param_7,long *param_8)

{
  int iVar1;
  undefined2 unaff_SS;
  char *pcVar2;
  long *local_12;
  int local_e;
  int local_c;
  undefined2 local_a;
  uint *local_8;
  undefined2 local_6;
  uint *local_4;
  
  pcVar2 = (char *)CONCAT22(param_2,param_1);
  if (param_5 != 4) {
    return -1;
  }
  local_6 = 0xaf7e;
  local_4 = (uint *)&UINT_1628_15d0;
  local_a = 0xb28e;
  local_8 = (uint *)&UINT_1628_15d0;
  local_c = FUN_15d0_ae3c((int *)CONCAT22(unaff_SS,&local_12),(int *)CONCAT22(unaff_SS,&local_e),
                          (int *)CONCAT22(param_4,param_3),4,param_7);
  iVar1 = local_c;
  if (local_c == 0) {
    if (local_12 != (long *)0x0) {
      pcVar2 = (char *)FUN_1010_03d6((int *)0x0,0,(undefined2 *)local_12);
    }
    iVar1 = 0;
    do {
      if (local_e <= iVar1) break;
      local_c = FUN_15d0_af7e(pcVar2,(int *)CONCAT22(param_4,param_3),4,iVar1,param_7,param_8);
      iVar1 = iVar1 + 1;
    } while (local_c == 0);
    iVar1 = FUN_15d0_b28e((int)(char *)pcVar2,(int)((ulong)pcVar2 >> 0x10));
    if (local_12 != (long *)0x0) {
      FUN_1010_0404();
      FUN_1058_0774(local_12);
    }
    if (local_c != 0) {
      iVar1 = local_c;
    }
  }
  return iVar1;
}


