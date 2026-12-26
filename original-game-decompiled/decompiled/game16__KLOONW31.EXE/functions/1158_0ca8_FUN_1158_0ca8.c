
/* ==== FUN_1158_0ca8 @ 1158:0ca8 ==== 
 * signature: uint __stdcall16far FUN_1158_0ca8(char param_1, uint param_2)
 * body: 1158:0ca8-1158:0d47
 */

uint __stdcall16far FUN_1158_0ca8(char param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined2 unaff_SS;
  uint *puVar3;
  uint local_8 [2];
  undefined2 local_4;
  
  uVar2 = param_2;
  if (-1 < (int)param_2) {
    puVar3 = FUN_15e8_b068((uint *)CONCAT22(unaff_SS,local_8),param_1,param_2,
                           (int *)*(undefined4 *)0xbce6);
    local_4 = (undefined2)((ulong)puVar3 >> 0x10);
    puVar1 = (uint *)puVar3;
    if (puVar3 == (uint *)0x0) {
      return 0xffff;
    }
    if (*(long *)puVar3 == 4) {
      return puVar1[2];
    }
    uVar2 = *(uint *)((int)*(undefined4 *)*(undefined4 *)0xbcea + 8);
    puVar3[0] = 4;
    puVar3[1] = 0;
    puVar1[2] = uVar2;
    puVar1[3] = (int)uVar2 >> 0xf;
    FUN_1158_0098((long)(int)uVar2,(undefined4 *)(undefined4 *)*(undefined4 *)0xbcea,
                  (int)((ulong)*(undefined4 *)0xbcea >> 0x10));
    FUN_11b8_0896(param_2,uVar2,(undefined4 *)*(undefined4 *)0xbcea);
  }
  return uVar2;
}


