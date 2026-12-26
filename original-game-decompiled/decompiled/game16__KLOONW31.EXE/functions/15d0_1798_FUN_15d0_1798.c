
/* ==== FUN_15d0_1798 @ 15d0:1798 ==== 
 * signature: int __stdcall16far FUN_15d0_1798(long param_1)
 * body: 15d0:1798-15d0:17d8;15d0:17da-15d0:1849
 */

int __stdcall16far FUN_15d0_1798(long param_1)

{
  int iVar1;
  int iVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  
  iVar4 = (int)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_15d0_0248(iVar4,uVar5);
  uVar3 = extraout_DX;
  if (param_1 != 0) {
    if ((*(long *)(iVar4 + 8) == 0x4647444d) || (*(long *)(iVar4 + 8) == 0x46474443)) {
      iVar1 = FUN_15c8_d222(param_1);
      goto LAB_15d0_17e3;
    }
  }
  iVar1 = FUN_15d0_184a(param_1);
LAB_15d0_17e3:
  if (iVar1 == 0) {
    iVar2 = FUN_15d0_00b6(*(long *)(iVar4 + 0x4a),iVar4,uVar5);
    if (*(long *)(iVar2 + 8) != -1) {
      if ((*(byte *)(iVar2 + 0xc) & 0x40) == 0) {
        *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) | 0x80;
      }
      else {
        FUN_1068_03a2(1,(long *)(iVar2 + 0x10),uVar3);
        *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) & 0xbf;
      }
      *(undefined4 *)(iVar4 + 0x4a) = 0xffffffff;
    }
  }
  FUN_15d0_027e(iVar4,uVar5);
  return iVar1;
}


