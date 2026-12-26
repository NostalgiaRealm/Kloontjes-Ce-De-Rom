
/* ==== FUN_10002790 @ 10002790 ==== 
 * signature: undefined __thiscall FUN_10002790(void * this, undefined1 * param_1)
 * body: 10002790-10002834
 */

/* WARNING: Removing unreachable block (ram,0x100027d5) */

void __thiscall FUN_10002790(void *this,undefined1 *param_1)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)((int)this + 4);
  if (iVar3 != 0) {
    if (iVar3 == 4) {
      iVar3 = 0;
      puVar1 = (undefined2 *)((int)this + 8);
      do {
        param_1[2] = (char)((ushort)*puVar1 >> 8);
        iVar3 = iVar3 + 1;
        param_1[1] = (char)((ushort)puVar1[1] >> 8);
        puVar2 = param_1 + 4;
        *param_1 = (char)((ushort)puVar1[2] >> 8);
        param_1[3] = 0;
        puVar1 = puVar1 + 3;
        param_1 = puVar2;
      } while (iVar3 < *(int *)((int)this + 4));
      if (iVar3 < 0x10) {
        do {
          iVar3 = iVar3 + 1;
          puVar2[2] = 0;
          puVar2[1] = 0;
          *puVar2 = 0;
          puVar2[3] = 0;
          puVar2 = puVar2 + 4;
        } while (iVar3 < 0x10);
        return;
      }
    }
    else {
      iVar4 = 0;
      if (0 < iVar3) {
        puVar1 = (undefined2 *)((int)this + 8);
        do {
          param_1[2] = (char)((ushort)*puVar1 >> 8);
          iVar4 = iVar4 + 1;
          param_1[1] = (char)((ushort)puVar1[1] >> 8);
          *param_1 = (char)((ushort)puVar1[2] >> 8);
          param_1[3] = 0;
          puVar1 = puVar1 + 3;
          param_1 = param_1 + 4;
        } while (iVar4 < *(int *)((int)this + 4));
      }
    }
  }
  return;
}


