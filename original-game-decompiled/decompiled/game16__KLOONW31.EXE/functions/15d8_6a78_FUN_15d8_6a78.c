
/* ==== FUN_15d8_6a78 @ 15d8:6a78 ==== 
 * signature: undefined __stdcall16far FUN_15d8_6a78(undefined4 * param_1, int param_2, uint * param_3)
 * body: 15d8:6a78-15d8:6ab6;15d8:6ab8-15d8:6b16
 */

void __stdcall16far FUN_15d8_6a78(undefined4 *param_1,int param_2,uint *param_3)

{
  undefined4 *puVar1;
  
  if (*(char *)(param_2 + 0x5f2b) == '\0') {
    puVar1 = (undefined4 *)(param_2 + 0x18);
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 0xfa8);
  }
  *puVar1 = *param_1;
  if (*(char *)(param_2 + 0x5f2b) == '\0') {
    return;
  }
  if (*(long *)(param_2 + 0xfac) == 0) {
    FUN_15d0_eb8a(0,(long)(*(int *)(param_2 + 0x5f1a) + *(int *)(param_2 + 0x5f1c)),0,*param_1,
                  (char *)CONCAT22(param_3,(char *)(param_2 + 0x1f38)),(char *)(param_2 + 0xfa8),
                  param_3,(int *)*(undefined4 *)(param_2 + 0xc));
  }
  else {
    FUN_15d0_e6be(*param_1,0,CONCAT22(param_3,param_2));
  }
  return;
}


