
/* ==== FUN_004072f7 @ 004072f7 ==== 
 * signature: undefined __stdcall FUN_004072f7(undefined4 param_1, char param_2)
 * body: 004072f7-004073f1
 */

void FUN_004072f7(undefined4 param_1,char param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  undefined *local_8;
  
  FUN_00415b1a(param_1);
  if (DAT_0052e600 == 0) {
    FUN_004dc5bc(&local_8);
    FUN_004debdf(DAT_0053180e);
    uVar2 = FUN_0041565a(param_1);
    if ((char)uVar2 != '\0') {
      iVar3 = FUN_0041701e(param_1);
      FUN_004dece3((undefined2 *)(iVar3 + 0x26),0,0,200,0x14);
      *(undefined4 *)(iVar3 + 0x1e) = DAT_005317ae;
      *(undefined2 *)(iVar3 + 0x22) = DAT_005317b2;
      puVar1 = (undefined4 *)(iVar3 + 0x10);
      *(undefined1 *)(iVar3 + 0xe) = 3;
      FUN_0046af29();
      puVar4 = FUN_004f201c((undefined4 *)(iVar3 + 0x26),(undefined4 *)(iVar3 + 0x26));
      *puVar1 = puVar4;
      FUN_0046af29();
      FUN_004f992d(param_1,'\x01');
      *(undefined2 *)(iVar3 + 0x1c) = 1;
      *(undefined2 *)(*(int *)*puVar1 + 0x3a) = 1;
      if ((*(byte *)(iVar3 + 0x31) & 4) != 0) {
        *(undefined2 *)(*(int *)*puVar1 + 0x48) = 0xffff;
      }
      FUN_004eed58((int *)*puVar1);
      if (param_2 == '\0') {
        FUN_00434ed7((undefined4 *)(*(int *)*puVar1 + 0x3e));
      }
      else {
        *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(*(int *)*puVar1 + 0x3e);
      }
      *(undefined2 *)(iVar3 + 0x32) = 0;
      *(undefined1 *)(iVar3 + 0x19) = 0;
      *(undefined1 *)(iVar3 + 0x18) = 0;
      *(undefined1 *)(iVar3 + 0x1a) = 0;
    }
    FUN_004debdf(local_8);
  }
  return;
}


