
/* ==== FUN_004457ad @ 004457ad ==== 
 * signature: int __stdcall FUN_004457ad(short * param_1, short param_2, char * param_3)
 * body: 004457ad-00445820
 */

int FUN_004457ad(short *param_1,short param_2,char *param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  undefined1 local_3c [56];
  
  iVar2 = FUN_0044aae6(param_1,(int)local_3c);
  if (iVar2 == 0) {
    if (param_3 == (char *)0x0) {
      FUN_00437530(param_2,param_2);
    }
    else {
      uVar3 = FUN_00437155(param_2);
      sVar4 = _strlen(param_3);
      sVar1 = 0x7fff;
      if (sVar4 < 0x7fff) {
        sVar4 = _strlen(param_3);
        sVar1 = (short)sVar4;
      }
      FUN_00437470((short)uVar3,param_3,sVar1);
    }
    FUN_0044abc6((int)local_3c);
  }
  return iVar2;
}


