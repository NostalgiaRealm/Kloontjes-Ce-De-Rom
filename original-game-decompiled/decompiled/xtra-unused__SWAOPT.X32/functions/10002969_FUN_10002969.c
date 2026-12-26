
/* ==== FUN_10002969 @ 10002969 ==== 
 * signature: undefined4 __stdcall FUN_10002969(int param_1, int param_2, undefined4 * param_3)
 * body: 10002969-10002a13
 */

undefined4 FUN_10002969(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  
  *param_3 = 0;
  if (param_2 != 0) {
    piVar1 = (int *)(param_1 + 0xc);
    iVar2 = *piVar1;
    if ((((*(int *)(iVar2 + 0x94) == *(int *)(param_1 + 0x20)) &&
         (*(int *)(param_1 + 0x24) == *(int *)(iVar2 + 0x98))) &&
        (*(int *)(param_1 + 0x28) == *(int *)(iVar2 + 0x9c))) &&
       (((*(int *)(param_1 + 0x2c) == *(int *)(iVar2 + 0xa0) &&
         (*(int *)(param_1 + 0x30) == *(int *)(iVar2 + 0xa4))) &&
        (iVar2 = _strcmp((char *)(iVar2 + 0xac),(char *)(param_1 + 0x34)), iVar2 == 0)))) {
      return 0;
    }
    FID_conflict__memcpy((void *)(*piVar1 + 0x94),(int *)(param_1 + 0x20),0x14);
    FID_conflict__memcpy((void *)(*piVar1 + 0xac),(void *)(param_1 + 0x34),0x1000);
    *param_3 = 2;
  }
  return 0;
}


