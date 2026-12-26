
/* ==== FUN_1518_0802 @ 1518:0802 ==== 
 * signature: undefined __stdcall16far FUN_1518_0802(long param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1518:0802-1518:0882;1518:0884-1518:092d
 */

void __stdcall16far FUN_1518_0802(long param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  long lVar3;
  uint uVar4;
  
  lVar3 = FUN_15f8_a14c((undefined4 *)CONCAT22(param_3,param_2));
  uVar2 = (undefined2)((ulong)lVar3 >> 0x10);
  iVar1 = (int)lVar3;
  if (lVar3 == 0) {
    return;
  }
  if (param_1 == -1) {
    FUN_1608_4394('\x01',0xb,(ulong *)CONCAT22(uVar2,(ulong *)(iVar1 + 0x20)));
    uVar4 = 0;
  }
  else {
    if (param_1 != -2) {
      if (param_1 == 0) {
        FUN_1608_4394('\0',0xb,(ulong *)CONCAT22(uVar2,(ulong *)(iVar1 + 0x20)));
      }
      else {
        FUN_1608_4394('\x01',0xb,(ulong *)CONCAT22(uVar2,(ulong *)(iVar1 + 0x20)));
        FUN_15c0_b198(2,0,'\x02','\r',(uint *)(iVar1 + 0x20),uVar2);
        if ((param_1 < 1) || (0xff < param_1)) {
          param_1 = 10;
        }
        uVar4 = *(uint *)(iVar1 + 0x22);
        *(undefined2 *)(iVar1 + 0x20) = *(undefined2 *)(iVar1 + 0x20);
        *(uint *)(iVar1 + 0x22) = (uint)(byte)param_1 << 8 | uVar4 & 0xff;
      }
      goto LAB_1518_090c;
    }
    FUN_1608_4394('\x01',0xb,(ulong *)CONCAT22(uVar2,(ulong *)(iVar1 + 0x20)));
    uVar4 = 1;
  }
  FUN_15c0_b198(uVar4,0,'\x02','\r',(uint *)(iVar1 + 0x20),uVar2);
LAB_1518_090c:
  FUN_13a8_020a('\x01',(int)*param_2,(int)((ulong)*param_2 >> 0x10));
  FUN_1220_0596(9,*param_2);
  return;
}


