
/* ==== FUN_15f0_724c @ 15f0:724c ==== 
 * signature: undefined2 __stdcall16far FUN_15f0_724c(byte * param_1, long * param_2, int * param_3, undefined2 param_4)
 * body: 15f0:724c-15f0:7272;15f0:7274-15f0:729b
 */

undefined2 __stdcall16far FUN_15f0_724c(byte *param_1,long *param_2,int *param_3,undefined2 param_4)

{
  int *piVar1;
  char cVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 uVar3;
  
  piVar1 = *(int **)param_3;
  if ((*piVar1 == -0x4ab0) && ((uint *)((int *)piVar1)[1] == (uint *)&UINT_1628_1620)) {
    cVar2 = '\x01';
  }
  else {
    cVar2 = '\0';
  }
  cVar2 = FUN_15f0_5530((undefined4 *)param_1,param_2,cVar2,(int *)CONCAT22(param_4,param_3));
  uVar3 = extraout_AH;
  if (cVar2 != '\0') {
    FUN_1068_033c((byte *)param_1,(int)((ulong)param_1 >> 0x10));
    uVar3 = extraout_AH_00;
  }
  return CONCAT11(uVar3,cVar2);
}


