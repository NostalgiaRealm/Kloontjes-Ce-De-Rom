
/* ==== FUN_15d8_697c @ 15d8:697c ==== 
 * signature: undefined __stdcall16far FUN_15d8_697c(undefined4 * param_1, int param_2, uint * param_3)
 * body: 15d8:697c-15d8:69aa;15d8:69ac-15d8:69e2;15d8:69e4-15d8:6a1d
 */

void __stdcall16far FUN_15d8_697c(undefined4 *param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = DAT_1620_7a94;
  if (*(char *)(param_2 + 0x5f2b) == '\0') {
    puVar2 = (undefined4 *)(param_2 + 0x48);
  }
  else {
    puVar2 = (undefined4 *)(param_2 + 0xfd8);
  }
  *puVar2 = *param_1;
  if (*(char *)(param_2 + 0x5f2b) != '\0') {
    if (*(long *)(param_2 + 0xfdc) == 0) {
      FUN_15d0_eb8a(0,(long)(*(int *)(param_2 + 0x5f1a) + *(int *)(param_2 + 0x5f1c)),2,uVar1,
                    (char *)CONCAT22(param_3,(char *)(param_2 + 0x1f68)),(char *)(param_2 + 0xfd8),
                    param_3,(int *)*(undefined4 *)(param_2 + 0xc));
    }
    else {
      FUN_15d0_e4e8(2,CONCAT22(param_3,param_2));
    }
  }
  return;
}


