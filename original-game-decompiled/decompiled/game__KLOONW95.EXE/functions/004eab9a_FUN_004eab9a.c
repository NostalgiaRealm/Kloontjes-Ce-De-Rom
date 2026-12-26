
/* ==== FUN_004eab9a @ 004eab9a ==== 
 * signature: undefined4 __stdcall FUN_004eab9a(uint * param_1, int * param_2, uint param_3, short * param_4, undefined4 param_5, undefined2 * param_6, ushort param_7)
 * body: 004eab9a-004ead0a
 */

undefined4
FUN_004eab9a(uint *param_1,int *param_2,uint param_3,short *param_4,undefined4 param_5,
            undefined2 *param_6,ushort param_7)

{
  int *in_EAX;
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  ushort uVar5;
  
  if ((((param_1 != (uint *)0x0) && (in_EAX = param_2, param_2 != (int *)0x0)) && (*param_2 != 0))
     && (param_4 != (short *)0x0)) {
    iVar1 = (-(uint)((param_3 & 0x10000) == 0) & 0xfffffffe) + 1;
    uVar2 = FUN_0043dd40(CONCAT22((short)((uint)iVar1 >> 0x10),*param_4 + -1),param_1,*param_2,
                         param_5,iVar1,param_7);
    FUN_004ea35c();
    FUN_00466e9e(0);
    puVar3 = (undefined4 *)FUN_0045d839(DAT_00531a3a,*(short *)(&DAT_00535ee6 + *param_4 * 2));
    if ((puVar3 != (undefined4 *)0x0) &&
       (iVar1 = FUN_004170fc(puVar3,*(undefined4 *)(&DAT_00535eb4 + *param_4 * 4)), iVar1 != 0)) {
      FUN_0041f8f3(*(undefined4 *)(&DAT_00535eb4 + *param_4 * 4));
    }
    if (param_6 == (undefined2 *)0x0) {
      uVar4 = FUN_004161a3(0);
      *(undefined4 *)(&DAT_00535eb4 + *param_4 * 4) = uVar4;
      *(undefined2 *)(&DAT_00535ee6 + *param_4 * 2) = 0;
    }
    else {
      *(undefined2 *)(&DAT_00535eb4 + *param_4 * 4) = *param_6;
      iVar1 = DAT_0052d490;
      *(undefined2 *)(&DAT_00535eb6 + *param_4 * 4) = param_6[1];
      *(undefined2 *)(&DAT_00535ee6 + *param_4 * 2) = *(undefined2 *)(iVar1 + 0x804);
      puVar3 = (undefined4 *)FUN_0045d839(DAT_00531a3a,*(short *)(&DAT_00535ee6 + *param_4 * 2));
      if ((puVar3 != (undefined4 *)0x0) &&
         (iVar1 = FUN_004170fc(puVar3,*(undefined4 *)(&DAT_00535eb4 + *param_4 * 4)), iVar1 != 0)) {
        FUN_0041f8dd(*(undefined4 *)(&DAT_00535eb4 + *param_4 * 4));
      }
    }
    in_EAX = (int *)(int)(short)uVar2;
    uVar5 = (short)uVar2 >> 0xf;
    if (in_EAX == (int *)0x0) {
      return (uint)uVar5 << 0x10;
    }
    if (in_EAX == (int *)0x4) {
      return CONCAT22(uVar5,0xff94);
    }
    if (in_EAX == (int *)0x5) {
      return CONCAT22(uVar5,0xffd5);
    }
  }
  return CONCAT22((short)((uint)in_EAX >> 0x10),0xffce);
}


