
/* ==== FUN_1608_e5e0 @ 1608:e5e0 ==== 
 * signature: int __stdcall16far FUN_1608_e5e0(long param_1, long param_2, long param_3, int * param_4, undefined2 param_5)
 * body: 1608:e5e0-1608:e634;1608:e636-1608:e6ea
 */

int __stdcall16far
FUN_1608_e5e0(long param_1,long param_2,long param_3,int *param_4,undefined2 param_5)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  
  if (((*(long *)((int)*(undefined4 *)param_4 + 4) < param_3) && (-1 < param_2)) || (param_3 < 0)) {
    iVar3 = 1;
  }
  else {
    plVar1 = (long *)((int)*(undefined4 *)param_4 + 4);
    *plVar1 = *plVar1 + 1;
    iVar3 = FUN_1608_ef00(0,(undefined4 *)param_4,param_5);
    if (iVar3 == 0) {
      iVar2 = param_4[1];
      iVar4 = *param_4 + (int)param_3 * 8;
      puVar5 = (undefined2 *)(iVar4 + 0x1a);
      if (1 < *(long *)(*param_4 + 4)) {
        FUN_1120_0a98(((*(long *)((int)*(undefined4 *)param_4 + 4) - param_3) + -1) * 8,
                      (undefined2 *)
                      CONCAT22(iVar2 + (-(uint)((undefined2 *)0xfff7 < puVar5) & 0xd4),
                               (undefined2 *)(iVar4 + 0x22)),(undefined2 *)CONCAT22(iVar2,puVar5));
      }
      FUN_1608_e4a4(0,param_1,param_2,param_3,(undefined4 *)param_4,param_5);
      if (-1 < param_2) {
        **(long **)param_4 = **(long **)param_4 + (param_1 - param_2) + 1;
        if (*(long *)((int)*(undefined4 *)param_4 + 0x10) < param_3) {
          return 0;
        }
        plVar1 = (long *)((int)*(undefined4 *)param_4 + 0x10);
        *plVar1 = *plVar1 + 1;
        return 0;
      }
    }
    plVar1 = (long *)((int)*(undefined4 *)param_4 + 4);
    *plVar1 = *plVar1 + -1;
  }
  return iVar3;
}


