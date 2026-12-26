
/* ==== FUN_1448_068c @ 1448:068c ==== 
 * signature: undefined4 __stdcall16far FUN_1448_068c(int * param_1, undefined2 param_2, char * param_3, int * param_4)
 * body: 1448:068c-1448:06f4
 */

undefined4 __stdcall16far FUN_1448_068c(int *param_1,undefined2 param_2,char *param_3,int *param_4)

{
  int iVar1;
  int unaff_SS;
  long lVar2;
  byte local_144 [262];
  undefined1 local_3e [56];
  undefined2 local_6;
  undefined2 uStack_4;
  
  lVar2 = FUN_1450_125c((int)local_3e,unaff_SS,param_4);
  uStack_4 = (undefined2)((ulong)lVar2 >> 0x10);
  local_6 = (undefined2)lVar2;
  if (lVar2 == 0) {
    FUN_1450_163a((char *)local_144,unaff_SS,(char *)param_3,(int)((ulong)param_3 >> 0x10));
    iVar1 = FUN_11e0_015c(local_144,unaff_SS);
    *param_1 = iVar1;
    param_1[1] = iVar1 >> 0xf;
    if (-1 < iVar1 && *param_1 == 0) {
      local_6 = 0xbc0;
      uStack_4 = 0x8004;
    }
    FUN_1450_13aa((undefined1 *)CONCAT22(unaff_SS,local_3e));
  }
  return CONCAT22(uStack_4,local_6);
}


