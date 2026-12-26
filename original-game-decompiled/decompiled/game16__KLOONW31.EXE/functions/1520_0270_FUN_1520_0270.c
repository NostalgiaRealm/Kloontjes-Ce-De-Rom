
/* ==== FUN_1520_0270 @ 1520:0270 ==== 
 * signature: undefined __stdcall16far FUN_1520_0270(byte * param_1, long * param_2, undefined2 param_3)
 * body: 1520:0270-1520:02e7
 */

void __stdcall16far FUN_1520_0270(byte *param_1,long *param_2,undefined2 param_3)

{
  int *piVar1;
  uint uVar2;
  int in_DX;
  byte *pbVar3;
  undefined2 uVar4;
  uint local_8;
  undefined4 local_6;
  
  piVar1 = (int *)FUN_1010_01b6(*param_2);
  local_6 = (int *)CONCAT22(in_DX,piVar1);
  if ((in_DX != 0 || piVar1 != (int *)0x0) && ((char)piVar1[7] != '\0')) {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    if (*param_1 == 0xff) {
      uVar2 = 0xffff;
      pbVar3 = (byte *)param_1;
      do {
        pbVar3 = pbVar3 + 1;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
      } while (*pbVar3 != 0);
      local_8 = ~uVar2 - 1;
    }
    else {
      local_8 = (uint)*param_1;
    }
    FUN_15c0_f450(local_8 + 2,CONCAT22((byte *)param_1,(int)(local_8 + 2) >> 0xf),CONCAT22(1,uVar4),
                  local_6);
    FUN_1220_0596(9,*param_2);
  }
  return;
}


