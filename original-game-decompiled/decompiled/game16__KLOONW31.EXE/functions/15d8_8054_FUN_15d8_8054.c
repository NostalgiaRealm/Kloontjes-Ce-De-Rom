
/* ==== FUN_15d8_8054 @ 15d8:8054 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_8054(int * param_1, long param_2, int param_3, undefined2 param_4)
 * body: 15d8:8054-15d8:80be
 */

undefined4 __stdcall16far FUN_15d8_8054(int *param_1,long param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined2 local_6;
  undefined2 local_4;
  
  lVar2 = FUN_15d8_7390((undefined4 *)CONCAT22(unaff_SS,&local_6),param_2);
  if (lVar2 != 0) {
    if (*(char *)(param_3 + 0x5f2b) == '\0') {
      iVar1 = param_3 + (int)param_2 * 0x18 + 0x90;
    }
    else {
      iVar1 = param_3 + (int)param_2 * 0x18 + 0x1020;
    }
    iVar1 = (int)((*(byte *)(iVar1 + 0x15) - 0x101) * -100) / 0xff;
    *param_1 = iVar1;
    ((int *)param_1)[1] = iVar1 >> 0xf;
  }
  return CONCAT22(local_4,local_6);
}


