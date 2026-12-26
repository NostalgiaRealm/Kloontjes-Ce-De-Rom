
/* ==== FUN_1608_122e @ 1608:122e ==== 
 * signature: undefined __stdcall16far FUN_1608_122e(long * param_1, undefined2 param_2, int * param_3)
 * body: 1608:122e-1608:12d4
 */

void __stdcall16far FUN_1608_122e(long *param_1,undefined2 param_2,int *param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  long *plVar3;
  int iVar4;
  
  if (*param_3 != 0) {
    FUN_1010_03d6((int *)0x0,0,(undefined2 *)*param_1);
    puVar2 = (undefined2 *)*param_1;
    plVar3 = (long *)*puVar2;
    uVar1 = ((undefined2 *)puVar2)[1];
    iVar4 = *param_3;
    while (0 < iVar4) {
      if (*plVar3 != 0) {
        puVar2 = (undefined2 *)((int)*(undefined4 *)*plVar3 + 8);
        (*(code *)*puVar2)();
      }
      plVar3 = (long *)((int)plVar3 + 0x1a);
      iVar4 = iVar4 + -1;
    }
    FUN_1010_0404();
    *param_3 = 0;
  }
  if (*param_1 != 0) {
    FUN_1058_0774((long *)*param_1);
    *param_1 = 0;
  }
  return;
}


