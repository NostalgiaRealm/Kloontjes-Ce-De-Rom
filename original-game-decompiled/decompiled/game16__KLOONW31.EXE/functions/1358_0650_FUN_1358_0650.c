
/* ==== FUN_1358_0650 @ 1358:0650 ==== 
 * signature: undefined2 __stdcall16far FUN_1358_0650(int * param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5, uint param_6)
 * body: 1358:0650-1358:06ed
 */

undefined2 __stdcall16far
FUN_1358_0650(int *param_1,undefined2 param_2,int param_3,undefined2 param_4,undefined2 param_5,
             uint param_6)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined4 uVar4;
  uint uVar6;
  long lVar5;
  
  uVar6 = param_6;
  uVar4 = GETTEXTEXTENT(unaff_CS,CONCAT22(param_4,param_3));
  *param_1 = (int)uVar4;
  param_1[1] = (int)((ulong)uVar4 >> 0x10);
  if ((*param_1 == 0) && (param_3 != 0)) {
    lVar5 = (ulong)uVar6 << 0x10;
    iVar1 = GETDC();
    if (iVar1 != 0) {
      GETSTOCKOBJECT(0x1778,0xe,param_6,iVar1,lVar5);
      uVar2 = SELECTOBJECT();
      uVar3 = SELECTOBJECT();
      uVar4 = GETTEXTEXTENT(0x1778,param_3,CONCAT22(param_5,param_4));
      *param_1 = (int)uVar4;
      param_1[1] = (int)((ulong)uVar4 >> 0x10);
      SELECTOBJECT(0x1778,uVar2);
      SELECTOBJECT(0x1778,uVar3);
      RELEASEDC(0x1778,iVar1);
    }
  }
  return 1;
}


