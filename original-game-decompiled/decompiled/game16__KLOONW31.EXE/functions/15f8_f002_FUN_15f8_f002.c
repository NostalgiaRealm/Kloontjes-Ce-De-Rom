
/* ==== FUN_15f8_f002 @ 15f8:f002 ==== 
 * signature: undefined2 __stdcall16far FUN_15f8_f002(long param_1, char * param_2, undefined4 param_3)
 * body: 15f8:f002-15f8:f036
 */

undefined2 __stdcall16far FUN_15f8_f002(long param_1,char *param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = FUN_1558_0000();
  iVar2 = FUN_15f8_f218(param_1,(char *)param_2,(int)((ulong)param_2 >> 0x10),1,(int)param_3,
                        (int)((ulong)param_3 >> 0x10),uVar1);
  if (-1 < iVar2) {
    return 1;
  }
  return 0;
}


