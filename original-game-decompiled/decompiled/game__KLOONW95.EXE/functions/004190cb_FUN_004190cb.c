
/* ==== FUN_004190cb @ 004190cb ==== 
 * signature: int __stdcall FUN_004190cb(undefined4 param_1, int * param_2)
 * body: 004190cb-00419205
 */

int FUN_004190cb(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  
  piVar3 = (int *)param_2[1];
  iVar2 = *param_2;
  if (iVar2 == 0x55) {
    if (param_2[2] != 0) {
      iVar2 = FUN_004559cb(piVar3,&local_8);
      if (iVar2 != 0) {
        return iVar2;
      }
      FUN_00493195(&param_1,'\x01' - (local_8 == 0));
      return 0;
    }
    cVar1 = FUN_004931da((short *)&param_1);
  }
  else if (iVar2 == 0x65) {
    if (param_2[2] != 0) {
      iVar2 = FUN_004559cb(piVar3,&local_8);
      if (iVar2 != 0) {
        return iVar2;
      }
      FUN_00493212(&param_1,'\x01' - (local_8 == 0));
      return 0;
    }
    cVar1 = FUN_00493226((short *)&param_1);
  }
  else if (iVar2 == 0xac) {
    if (param_2[2] != 0) {
      iVar2 = FUN_004559cb(piVar3,&local_8);
      if (iVar2 != 0) {
        return iVar2;
      }
      FUN_00493141(&param_1,'\x01' - (local_8 == 0));
      return 0;
    }
    cVar1 = FUN_00493155((short *)&param_1);
  }
  else {
    if (iVar2 != 0x1e9) {
      iVar2 = FUN_0045582c(0x800407d5,iVar2);
      return iVar2;
    }
    if (param_2[2] != 0) {
      iVar2 = FUN_004559cb(piVar3,&local_8);
      if (iVar2 != 0) {
        return iVar2;
      }
      FUN_00493165(&param_1,'\x01' - (local_8 == 0));
      return 0;
    }
    cVar1 = FUN_0049317f((short *)&param_1);
  }
  iVar2 = FUN_00455c27((int)cVar1,piVar3);
  return iVar2;
}


