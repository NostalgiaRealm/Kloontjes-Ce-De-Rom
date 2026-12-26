
/* ==== FUN_10007790 @ 10007790 ==== 
 * signature: undefined __cdecl FUN_10007790(char * param_1, char * param_2, int param_3)
 * body: 10007790-10007863
 */

void __cdecl FUN_10007790(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char local_120 [8];
  undefined1 local_118;
  char local_114 [4];
  char local_110 [4];
  char local_10c [4];
  char local_108 [4];
  char local_104 [260];
  
  local_114 = (char  [4])s_0123456789ABCDEF_1001c110._0_4_;
  iVar4 = 0;
  local_110 = (char  [4])s_0123456789ABCDEF_1001c110._4_4_;
  local_10c = (char  [4])s_0123456789ABCDEF_1001c110._8_4_;
  local_108 = (char  [4])s_0123456789ABCDEF_1001c110._12_4_;
  while( true ) {
    iVar4 = iVar4 + 1;
    iVar2 = 0;
    do {
      iVar1 = iVar2 + 1;
      local_120[iVar2] = local_114[iVar4 >> ((7U - (char)iVar2 & 7) << 2) & 0xf];
      iVar2 = iVar1;
    } while (iVar1 < 8);
    local_118 = 0;
    iVar2 = FUN_10007470(param_1,0x104,local_104);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = FUN_100073c0(local_120,0x104,local_104);
    if (iVar2 != 0) {
      return;
    }
    uVar3 = FUN_10007100(local_104);
    if (uVar3 == 0x80040006) break;
    if (uVar3 != 0) {
      return;
    }
  }
  FUN_10007470(local_104,param_3,param_2);
  return;
}


