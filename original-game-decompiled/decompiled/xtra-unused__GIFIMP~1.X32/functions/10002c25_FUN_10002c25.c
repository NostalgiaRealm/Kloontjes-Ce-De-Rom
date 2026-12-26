
/* ==== FUN_10002c25 @ 10002c25 ==== 
 * signature: undefined4 __cdecl FUN_10002c25(int param_1, int param_2)
 * body: 10002c25-10002cb7
 */

undefined4 __cdecl FUN_10002c25(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  
  piVar1 = *(int **)(param_2 + 0x24);
  iVar3 = *(int *)(param_1 + 0x1c);
  puVar4 = (undefined1 *)**(undefined4 **)(param_2 + 0x18);
  do {
    if (iVar3 == 0) {
      return 1;
    }
    uVar2 = FUN_10002cb8(param_2);
    if (*(int *)(param_2 + 0x14) == 0) {
      *puVar4 = *(undefined1 *)(*piVar1 + uVar2);
      puVar4[1] = *(undefined1 *)(piVar1[1] + uVar2);
      puVar4 = puVar4 + 2;
      uVar2 = (uint)*(byte *)(piVar1[2] + uVar2);
LAB_10002ca8:
      *puVar4 = (char)uVar2;
    }
    else {
      if (*(int *)(param_2 + 0x14) != 1) goto LAB_10002ca8;
      *puVar4 = *(undefined1 *)(*piVar1 + uVar2);
      puVar4[1] = *(undefined1 *)(piVar1[1] + uVar2);
      puVar4[2] = *(undefined1 *)(piVar1[2] + uVar2);
      puVar4 = puVar4 + 3;
      if (*(char *)(param_2 + 0x155) == '\0') {
        *puVar4 = 0xff;
      }
      else if (*(uint *)(param_2 + 0x158) == uVar2) {
        *puVar4 = 0;
      }
      else {
        *puVar4 = 0xff;
      }
    }
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while( true );
}


