
/* ==== FUN_15c0_4a62 @ 15c0:4a62 ==== 
 * signature: uint __stdcall16far FUN_15c0_4a62(uint * param_1, int * param_2)
 * body: 15c0:4a62-15c0:4a96
 */

uint __stdcall16far FUN_15c0_4a62(uint *param_1,int *param_2)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  piVar3 = (int *)param_2;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (uint *)param_1;
  uVar1 = (piVar3[1] - puVar2[1]) + puVar2[3];
  if ((uVar1 == piVar3[3]) && (uVar1 = (puVar2[2] - piVar3[2]) + *param_2, uVar1 == *param_1)) {
    uVar1 = CONCAT11((char)(uVar1 >> 8),1);
  }
  else {
    uVar1 = uVar1 & 0xff00;
  }
  return uVar1;
}


