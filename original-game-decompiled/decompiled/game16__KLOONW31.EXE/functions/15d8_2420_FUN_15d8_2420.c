
/* ==== FUN_15d8_2420 @ 15d8:2420 ==== 
 * signature: int __stdcall16far FUN_15d8_2420(uint * param_1)
 * body: 15d8:2420-15d8:245c;15d8:245e-15d8:247e;15d8:2480-15d8:24be
 */

int __stdcall16far FUN_15d8_2420(uint *param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 unaff_SS;
  uint local_e [6];
  
  iVar1 = FUN_15d8_23b2((uint *)CONCAT22(unaff_SS,local_e));
  if (iVar1 != 0) {
    uVar5 = 0;
    puVar2 = (uint *)((int)DAT_1628_25c2 + 0xac4);
    do {
      if (uVar5 == 0) {
        uVar3 = *(uint *)((int)DAT_1628_25c2 + 0xac4);
      }
      else {
        uVar3 = puVar2[-1] + *puVar2 >> 1;
      }
      if (uVar5 == 7) {
        uVar4 = *(uint *)((int)DAT_1628_25c2 + 0xad2);
      }
      else {
        uVar4 = (int)(CONCAT12(CARRY2(puVar2[1],*puVar2),puVar2[1] + *puVar2) >> 1) + 1;
      }
      if ((uVar3 <= local_e[0]) && (local_e[0] <= uVar4)) break;
      puVar2 = puVar2 + 1;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 8);
    *param_1 = uVar5;
  }
  return iVar1;
}


