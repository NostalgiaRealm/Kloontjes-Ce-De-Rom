
/* ==== FUN_00492fca @ 00492fca ==== 
 * signature: char __stdcall FUN_00492fca(short * param_1, byte param_2)
 * body: 00492fca-00493035
 */

char FUN_00492fca(short *param_1,byte param_2)

{
  short sVar1;
  int iVar2;
  char cVar3;
  
  sVar1 = *param_1;
  if ((((sVar1 < 1) || (*(short *)(*(int *)*DAT_0052d490 + 8) < sVar1)) || (param_1[1] < 1)) ||
     (*(short *)(*(short *)(sVar1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe + *DAT_0052a134)
      < param_1[1])) {
    cVar3 = '\0';
  }
  else {
    iVar2 = FUN_0041701e(*(undefined4 *)param_1);
    cVar3 = '\x01' - ((*(uint *)(iVar2 + 0x20) & 1 << (param_2 & 0x1f)) == 0);
  }
  return cVar3;
}


