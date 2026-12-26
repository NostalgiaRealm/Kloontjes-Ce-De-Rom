
/* ==== FUN_1120_06c4 @ 1120:06c4 ==== 
 * signature: undefined2 __stdcall16far FUN_1120_06c4(undefined4 param_1, int * param_2, undefined2 param_3)
 * body: 1120:06c4-1120:077f
 */

/* WARNING: Removing unreachable block (ram,0x11200703) */

undefined2 __stdcall16far FUN_1120_06c4(long param_1,int *param_2,int param_3)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  ulong *puVar6;
  long local_6;
  
  lVar5 = FUN_1068_03d0((int *)CONCAT22(param_3,param_2));
  plVar2 = *(long **)param_2;
  lVar1 = *plVar2;
  iVar4 = (int)lVar1;
  local_6 = CONCAT22(*(undefined2 *)((int)(long *)plVar2 + 2),iVar4);
  lVar3 = param_1 - local_6;
  local_6 = param_1 - local_6;
  if ((0 < lVar3) &&
     (puVar6 = FUN_1078_02d4(3,lVar3 + lVar5,(ulong *)param_2,param_3),
     (int)((ulong)puVar6 >> 0x10) == 0 && (ulong *)puVar6 == (ulong *)0x0)) {
    return DAT_1628_11b2;
  }
  FUN_1120_0a98(lVar5 - lVar1,
                (undefined2 *)CONCAT22(param_2[1],(undefined2 *)(*param_2 + (int)param_1)),
                (undefined2 *)CONCAT22(param_2[1],(undefined2 *)(*param_2 + iVar4)));
  if (0 < local_6) {
    FUN_1120_0bea(local_6,(undefined2 *)
                          CONCAT22((int)((ulong)*(undefined4 *)param_2 >> 0x10),
                                   (undefined2 *)((int)*(undefined4 *)param_2 + iVar4)));
  }
  **(long **)param_2 = param_1;
  return 0;
}


