
/* ==== FUN_10a8_1742 @ 10a8:1742 ==== 
 * signature: undefined __stdcall16far FUN_10a8_1742(uint * param_1)
 * body: 10a8:1742-10a8:17ec;10a8:17ee-10a8:1857
 */

void __stdcall16far FUN_10a8_1742(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  uint *puVar4;
  undefined1 uVar5;
  byte local_10c [262];
  uint *local_6;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (uint *)param_1;
  uVar1 = *param_1;
  if (puVar2[1] == 0) {
    if (uVar1 == 1) {
      return;
    }
    if (uVar1 == 2) {
      FUN_1058_078a((ulong)*param_1,*(long **)(puVar2 + 2));
      puVar4 = FUN_1068_05e8(1,1);
      uVar1 = (uint)((ulong)puVar4 >> 0x10);
      puVar2[2] = (uint)(uint *)puVar4;
      puVar2[3] = uVar1;
      if (uVar1 != 0 || puVar2[2] != 0) {
        param_1[0] = 1;
        param_1[1] = 0;
        *(undefined1 *)**(undefined4 **)(puVar2 + 2) = 0;
        return;
      }
      *param_1 = 2;
      goto LAB_10a8_179e;
    }
    uVar5 = (undefined1)((uint)unaff_SS >> 8);
    if (uVar1 == 4) {
      FUN_10b8_0834(local_10c,unaff_SS,*(long *)(puVar2 + 2));
LAB_10a8_1845:
      FUN_10b0_0ee6((byte *)CONCAT13(uVar5,CONCAT12((char)unaff_SS,local_10c)),(undefined4 *)puVar2,
                    uVar3);
      return;
    }
    if (uVar1 == 8) {
      FUN_14f0_0386((char *)CONCAT22(unaff_SS,local_10c),puVar2[2],
                    (undefined4 *)*(undefined4 *)0xbcce);
      goto LAB_10a8_1845;
    }
    if (uVar1 == 9) {
      FUN_14f0_0434((char *)CONCAT13(uVar5,CONCAT12((char)unaff_SS,local_10c)),
                    *(undefined4 **)(puVar2 + 2));
      FUN_1058_0774(*(long **)(puVar2 + 2));
      goto LAB_10a8_1845;
    }
  }
  local_6 = FUN_14f0_0618(param_1);
  FUN_1058_078a(*(long *)param_1,*(long **)(puVar2 + 2));
  *(uint **)(puVar2 + 2) = local_6;
  *param_1 = 1;
LAB_10a8_179e:
  puVar2[1] = 0;
  return;
}


