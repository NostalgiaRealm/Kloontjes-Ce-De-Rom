
/* ==== FUN_1000b990 @ 1000b990 ==== 
 * signature: void * __stdcall FUN_1000b990(void * param_1, int param_2, int * param_3, void * param_4)
 * body: 1000b990-1000ba1a
 */

void * FUN_1000b990(void *param_1,int param_2,int *param_3,void *param_4)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int local_8;
  int local_4;
  
  pvVar3 = (void *)0x0;
  iVar2 = FUN_10020790(param_4,param_2 + 8,&local_8);
  *param_3 = iVar2;
  if (iVar2 == 0) {
    pvVar3 = param_1;
    if (local_8 < 1) {
      *param_3 = -0x7ffbf828;
      return (void *)0x0;
    }
    do {
      local_8 = local_8 + -1;
      if (local_8 == 0) goto LAB_1000b9dd;
      piVar1 = (int *)((int)pvVar3 + 4);
      pvVar3 = (void *)*piVar1;
    } while ((void *)*piVar1 != (void *)0x0);
    pvVar3 = (void *)0x0;
  }
LAB_1000b9dd:
  if (*param_3 != 0) {
    iVar2 = FUN_100208d0(param_4,param_2 + 8,&local_4);
    *param_3 = iVar2;
    if (iVar2 == 0) {
      pvVar3 = (void *)FUN_10006cc0(param_1,local_4);
    }
  }
  if (pvVar3 == (void *)0x0) {
    *param_3 = -0x7ffbf821;
  }
  return pvVar3;
}


