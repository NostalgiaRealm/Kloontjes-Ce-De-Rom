
/* ==== FUN_1588_0400 @ 1588:0400 ==== 
 * signature: undefined2 __cdecl16far FUN_1588_0400(int * param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4, int param_5, int param_6, int param_7, int param_8, undefined1 * param_9)
 * body: 1588:0400-1588:04a4;1588:04a6-1588:04b6
 */

undefined2 __cdecl16far
FUN_1588_0400(int *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,int param_5,
             int param_6,int param_7,int param_8,undefined1 *param_9)

{
  undefined2 *puVar1;
  char cVar2;
  int *piVar3;
  undefined2 uVar4;
  long lVar5;
  int *piVar6;
  
  *param_9 = 0;
  lVar5 = FUN_1580_0000();
  while( true ) {
    if (lVar5 != 0) {
      return 0;
    }
    puVar1 = (undefined2 *)((int)*param_3 + 0xc);
    piVar6 = (int *)(*(code *)*puVar1)();
    uVar4 = (undefined2)((ulong)piVar6 >> 0x10);
    piVar3 = (int *)piVar6;
    if (piVar6 == (int *)0x0) break;
    piVar3[1] = 0;
    *piVar6 = 0;
    piVar3[2] = param_5;
    piVar3[3] = param_6;
    piVar3[4] = param_7;
    piVar3[5] = param_8;
    cVar2 = FUN_1618_a5f0((int *)CONCAT22(param_2,param_1),piVar6,
                          (undefined4 *)CONCAT22(param_4,param_3));
    if (cVar2 != '\0') {
      *param_9 = 1;
    }
    param_5 = param_5 + 0x28;
    lVar5 = FUN_1580_0000();
  }
  return 2;
}


