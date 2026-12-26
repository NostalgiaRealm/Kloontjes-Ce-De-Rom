
/* ==== FUN_004eaa37 @ 004eaa37 ==== 
 * signature: undefined4 __stdcall FUN_004eaa37(int * param_1, int * param_2, uint param_3, short * param_4, int param_5, undefined2 * param_6, ushort param_7)
 * body: 004eaa37-004eab99
 */

undefined4
FUN_004eaa37(int *param_1,int *param_2,uint param_3,short *param_4,int param_5,undefined2 *param_6,
            ushort param_7)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  sVar1 = FUN_0043e015(*param_4 - 1,*param_2,param_1,0,-1,param_5,param_7);
  FUN_004ea35c();
  FUN_00466e9e(0);
  puVar2 = (undefined4 *)FUN_0045d839(DAT_00531a3a,*(short *)(&DAT_00535ee6 + *param_4 * 2));
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = FUN_004170fc(puVar2,*(undefined4 *)(&DAT_00535eb4 + *param_4 * 4));
    if (iVar3 != 0) {
      FUN_0041f8f3(*(undefined4 *)(&DAT_00535eb4 + *param_4 * 4));
    }
  }
  if (param_6 == (undefined2 *)0x0) {
    uVar4 = FUN_004161a3(0);
    iVar3 = DAT_0052d490;
    *(undefined4 *)(&DAT_00535eb4 + *param_4 * 4) = uVar4;
    *(undefined2 *)(&DAT_00535ee6 + *param_4 * 2) = *(undefined2 *)(iVar3 + 0x804);
  }
  else {
    *(undefined2 *)(&DAT_00535eb4 + *param_4 * 4) = *param_6;
    iVar3 = DAT_0052d490;
    *(undefined2 *)(&DAT_00535eb6 + *param_4 * 4) = param_6[1];
    *(undefined2 *)(&DAT_00535ee6 + *param_4 * 2) = *(undefined2 *)(iVar3 + 0x804);
    puVar2 = (undefined4 *)FUN_0045d839(DAT_00531a3a,*(short *)(&DAT_00535ee6 + *param_4 * 2));
    if (puVar2 != (undefined4 *)0x0) {
      iVar3 = FUN_004170fc(puVar2,*(undefined4 *)(&DAT_00535eb4 + *param_4 * 4));
      if (iVar3 != 0) {
        FUN_0041f8dd(*(undefined4 *)(&DAT_00535eb4 + *param_4 * 4));
      }
    }
  }
  if ((param_3 & 0x20000) != 0) {
    FUN_0043dcdb(0,param_5,*param_4 - 1);
  }
  if (sVar1 == 0) {
    uVar4 = 0;
  }
  else if (sVar1 == 4) {
    uVar4 = 0xff94;
  }
  else if (sVar1 == 5) {
    uVar4 = 0xffd5;
  }
  else {
    uVar4 = CONCAT22(sVar1 >> 0xf,0xffce);
  }
  return uVar4;
}


