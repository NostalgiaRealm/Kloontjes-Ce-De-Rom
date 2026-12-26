
/* ==== FUN_1020_1692 @ 1020:1692 ==== 
 * signature: uint __stdcall16far FUN_1020_1692(long * param_1, long * param_2)
 * body: 1020:1692-1020:16d2
 */

uint __stdcall16far FUN_1020_1692(long *param_1,long *param_2)

{
  uint uVar1;
  long *plVar3;
  long *plVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  long lVar2;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  plVar4 = (long *)param_1;
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  plVar3 = (long *)param_2;
  lVar2 = *param_2;
  if ((((*param_1 == lVar2) && (lVar2 = plVar3[1], plVar4[1] == lVar2)) &&
      (lVar2 = plVar3[2], plVar4[2] == lVar2)) && (lVar2 = plVar3[3], plVar4[3] == lVar2)) {
    uVar1 = (uint)CONCAT31((int3)((ulong)lVar2 >> 8),1);
  }
  else {
    uVar1 = (uint)lVar2 & 0xff00;
  }
  return uVar1;
}


