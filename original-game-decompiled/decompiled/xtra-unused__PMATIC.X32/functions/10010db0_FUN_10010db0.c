
/* ==== FUN_10010db0 @ 10010db0 ==== 
 * signature: undefined __thiscall FUN_10010db0(void * this, undefined1 * param_1)
 * body: 10010db0-10010e59
 */

/* WARNING: Removing unreachable block (ram,0x10010df9) */

void __thiscall FUN_10010db0(void *this,undefined1 *param_1)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  if (*(short *)((int)this + 10) == 3) {
    uVar3 = 0;
    puVar1 = (undefined2 *)((int)this + 0xe);
    do {
      param_1[2] = (char)((ushort)*puVar1 >> 8);
      uVar3 = uVar3 + 1;
      param_1[1] = (char)((ushort)puVar1[1] >> 8);
      puVar2 = param_1 + 4;
      *param_1 = (char)((ushort)puVar1[2] >> 8);
      param_1[3] = 0;
      puVar1 = puVar1 + 4;
      param_1 = puVar2;
    } while (uVar3 < *(ushort *)((int)this + 10) + 1);
    if (uVar3 < 0x10) {
      do {
        uVar3 = uVar3 + 1;
        puVar2[2] = 0;
        puVar2[1] = 0;
        *puVar2 = 0;
        puVar2[3] = 0;
        puVar2 = puVar2 + 4;
      } while (uVar3 < 0x10);
      return;
    }
  }
  else {
    uVar3 = 0;
    puVar1 = (undefined2 *)((int)this + 0xe);
    do {
      param_1[2] = (char)((ushort)*puVar1 >> 8);
      uVar3 = uVar3 + 1;
      param_1[1] = (char)((ushort)puVar1[1] >> 8);
      *param_1 = (char)((ushort)puVar1[2] >> 8);
      param_1[3] = 0;
      puVar1 = puVar1 + 4;
      param_1 = param_1 + 4;
    } while (uVar3 <= *(ushort *)((int)this + 10));
  }
  return;
}


