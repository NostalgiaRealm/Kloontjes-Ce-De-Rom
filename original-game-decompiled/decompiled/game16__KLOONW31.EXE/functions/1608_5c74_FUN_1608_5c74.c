
/* ==== FUN_1608_5c74 @ 1608:5c74 ==== 
 * signature: undefined __cdecl16far FUN_1608_5c74(void)
 * body: 1608:5c74-1608:5d3b
 */

void __cdecl16far FUN_1608_5c74(void)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_a;
  
  DAT_1628_270a = FUN_1078_039c(0xc);
  iVar3 = (int)((ulong)DAT_1628_270a >> 0x10);
  if (iVar3 != 0 || (uint *)DAT_1628_270a != (uint *)0x0) {
    DAT_1628_0d23 = 1;
    puVar1 = (undefined1 *)*DAT_1628_270a;
    uVar2 = ((uint *)DAT_1628_270a)[1];
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[3] = 1;
    puVar1[2] = 0;
    puVar1[5] = 0;
    puVar1[6] = 8;
    puVar1[4] = 0;
    puVar1[6] = *(undefined1 *)0x9f08;
    *(undefined4 *)(puVar1 + 8) = 0;
    local_a = (byte *)CONCAT22(DAT_1628_1e1c,(byte *)0x9f0c);
    if ((*(byte *)0x9f0c & 4) != 0) {
      *(undefined2 *)(puVar1 + 8) = 1;
      *(undefined2 *)(puVar1 + 10) = 0;
    }
    if ((*local_a & 0x10) != 0) {
      puVar1[10] = puVar1[10] | 1;
    }
    if ((*local_a & 2) != 0) {
      puVar1[2] = 1;
    }
    if ((*local_a & 1) == 0) {
      puVar1[3] = 0;
    }
  }
  return;
}


