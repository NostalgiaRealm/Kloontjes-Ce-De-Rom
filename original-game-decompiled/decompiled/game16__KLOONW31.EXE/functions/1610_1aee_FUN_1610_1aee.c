
/* ==== FUN_1610_1aee @ 1610:1aee ==== 
 * signature: int __stdcall16far FUN_1610_1aee(uint * param_1)
 * body: 1610:1aee-1610:1b37
 */

int __stdcall16far FUN_1610_1aee(uint *param_1)

{
  int iVar1;
  undefined2 extraout_DX;
  undefined2 uVar2;
  
  FUN_1068_03a2(1,(long *)&DAT_1628_2864,(uint *)&UINT_1628_1628);
  FUN_1510_0688();
  FUN_1508_0000(0);
  FUN_1610_1a0e(0,0xffff,'\0',(uint *)param_1,(int)((ulong)param_1 >> 0x10));
  uVar2 = extraout_DX;
  iVar1 = FUN_1508_000e();
  if (iVar1 == 0) {
    DAT_1628_2864 = FUN_1510_06ac();
    DAT_1628_2866 = uVar2;
  }
  return iVar1;
}


