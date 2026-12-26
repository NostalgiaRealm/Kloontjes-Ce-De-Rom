
/* ==== FUN_1000c530 @ 1000c530 ==== 
 * signature: int __stdcall FUN_1000c530(undefined4 param_1, char * param_2, int param_3, int param_4, int param_5, LPWSTR param_6, int param_7, char * param_8)
 * body: 1000c530-1000c75c
 */

int FUN_1000c530(undefined4 param_1,char *param_2,int param_3,int param_4,int param_5,LPWSTR param_6
                ,int param_7,char *param_8)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char local_210 [6];
  undefined1 local_20a;
  char local_208 [260];
  char local_104 [260];
  
  bVar1 = false;
  iVar2 = FUN_10007910((char *)0x0,local_208);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (param_2 == (char *)0x0) {
    if (param_3 == 0) {
LAB_1000c6a8:
      bVar1 = true;
    }
    else {
      iVar2 = 1;
      do {
        FUN_100125fb(local_104,s__08ld_s_1001c1a0);
        iVar4 = FUN_10007c80(local_208,local_104,local_208);
        if (iVar4 != 0) {
          return iVar4;
        }
        uVar3 = FUN_10007f40(local_208);
        if (uVar3 != 0) goto LAB_1000c6a8;
        iVar2 = iVar2 + 1;
      } while (iVar2 < 100000000);
    }
  }
  else {
    FUN_100125fb(local_104,&DAT_1001c1b4);
    iVar2 = FUN_10007c80(local_208,local_104,local_208);
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar3 = FUN_10007f40(local_208);
    if (uVar3 != 0) goto LAB_1000c6c8;
    iVar2 = 1;
    do {
      FUN_100117f0(local_210,param_2,7);
      local_20a = 0;
      FUN_100125fb(local_104,s__s_02ld_s_1001c1a8);
      iVar4 = FUN_10007c80(local_208,local_104,local_208);
      if (iVar4 != 0) {
        return iVar4;
      }
      uVar3 = FUN_10007f40(local_208);
      if (uVar3 != 0) {
        bVar1 = true;
        goto LAB_1000c636;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 100);
    bVar1 = false;
LAB_1000c636:
    if ((99 < iVar2) && (iVar2 = FUN_10007910((char *)0x0,local_208), iVar2 != 0)) {
      return iVar2;
    }
  }
  if ((!bVar1) && (iVar2 = FUN_10007910((char *)0x0,local_208), iVar2 != 0)) {
    return iVar2;
  }
LAB_1000c6c8:
  if (((param_6 == (LPWSTR)0x0) ||
      ((iVar2 = FUN_100079d0(local_208,0x104,local_104), iVar2 == 0 &&
       (iVar2 = FUN_1000aca0(local_104,param_5,param_6), iVar2 == 0)))) &&
     ((param_8 == (char *)0x0 || (iVar2 = FUN_1000ace0(local_208,param_7,param_8), iVar2 == 0)))) {
    if (param_4 == 0) {
      return 0;
    }
    FUN_10007af0(local_208);
    iVar2 = FUN_10007a50(local_208);
    if (iVar2 == 0) {
      return 0;
    }
  }
  return iVar2;
}


