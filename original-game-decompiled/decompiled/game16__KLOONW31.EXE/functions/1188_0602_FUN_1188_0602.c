
/* ==== FUN_1188_0602 @ 1188:0602 ==== 
 * signature: undefined __stdcall16far FUN_1188_0602(uint param_1, undefined4 param_2, int param_3)
 * body: 1188:0602-1188:064c;1188:064e-1188:06d2
 */

void __stdcall16far FUN_1188_0602(uint param_1,undefined4 param_2,int param_3)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  undefined4 *puVar5;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined4 local_6;
  
  iVar3 = (int)param_2 * 0x14 + param_2._2_2_;
  plVar4 = (long *)(iVar3 + 0x5522);
  if ((param_1 == 0) || (*(byte *)(iVar3 + 0x552d) == param_1)) {
    if (*(char *)(iVar3 + 0x552d) == '\x02') {
      plVar1 = *(long **)plVar4;
      iVar2 = *(int *)(iVar3 + 0x5524);
      local_6._2_2_ = iVar2;
      if (iVar2 != 0 || plVar1 != (long *)0x0) {
        local_12 = (long *)CONCAT22(iVar2,plVar1);
        FUN_1010_03d6((int *)0x0,0,(undefined2 *)CONCAT22(iVar2,plVar1));
        FUN_11a8_0316((int)*local_12,(int)((ulong)*local_12 >> 0x10));
        FUN_1010_0404();
        FUN_1058_0774((long *)CONCAT22(iVar2,plVar1));
      }
    }
    else if (*(char *)(iVar3 + 0x552d) == '\n') {
      if (*plVar4 != 0) {
        FUN_13a8_01b2(plVar4,param_3);
      }
    }
    else {
      FUN_11a0_0000((int)param_2,CONCAT22(param_3,param_2._2_2_));
    }
    *plVar4 = 0;
    puVar5 = FUN_1010_0024(&local_6,0);
    *(undefined4 *)(iVar3 + 0x5526) = *puVar5;
    *(undefined1 *)(iVar3 + 0x552d) = 0;
  }
  return;
}


