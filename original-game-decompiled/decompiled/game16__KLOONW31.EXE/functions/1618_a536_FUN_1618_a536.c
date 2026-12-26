
/* ==== FUN_1618_a536 @ 1618:a536 ==== 
 * signature: undefined2 __cdecl16far FUN_1618_a536(uint * param_1, int param_2)
 * body: 1618:a536-1618:a5e6;1618:a5e8-1618:a5ee
 */

undefined2 __cdecl16far FUN_1618_a536(uint *param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  uint unaff_SS;
  uint local_20e [130];
  uint local_10a [131];
  int local_4;
  
  if (*param_1 == 0) {
    FUN_1008_1022(local_10a,unaff_SS,0x104);
    iVar3 = param_2;
    FUN_1008_40de(local_20e,unaff_SS,(byte *)CONCAT22(param_2,(byte *)((int)param_1 + 3)),0x104);
    pcVar1 = FUN_1008_44c6((char *)CONCAT22(unaff_SS,local_20e),'\\');
    local_4 = iVar3;
    if (iVar3 != 0 || pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
      FUN_1008_119c();
    }
    uVar2 = LOADLIBRARY(0x1008,(int)param_1 + 3);
    *param_1 = uVar2;
    if (local_4 != 0 || pcVar1 != (char *)0x0) {
      FUN_1008_119c();
    }
    if (*param_1 < 0x21) {
      *param_1 = 0;
      return 9;
    }
  }
  return 0;
}


