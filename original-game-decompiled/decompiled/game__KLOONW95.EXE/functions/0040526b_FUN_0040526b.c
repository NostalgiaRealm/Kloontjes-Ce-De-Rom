
/* ==== FUN_0040526b @ 0040526b ==== 
 * signature: undefined __stdcall FUN_0040526b(int * param_1)
 * body: 0040526b-0040535a
 */

void FUN_0040526b(int *param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  
  puVar2 = DAT_0052e606;
  puVar1 = *(uint **)(*param_1 + 0x18);
  if (puVar1 != (uint *)0xffffffff) {
    if (puVar1 != (uint *)0x0) {
      FUN_005038de(puVar1);
      uVar3 = FUN_0045c277(**(undefined4 **)(*param_1 + 0x18));
      puVar1 = *(uint **)(*param_1 + 0x1c);
      if (puVar1 != (uint *)0x0) {
        DAT_0052e606 = puVar1;
        FUN_005038de(puVar1);
        DAT_0052e60a = *DAT_0052e606;
      }
      FUN_0045c7bc(DAT_0052d490);
      if (*(char *)(*param_1 + 0x48) != '\0') {
        FUN_0044e1b1(0xc,(uint *)(DAT_0052d490 + 0x201));
      }
      FUN_0045c3dd(DAT_0052d490);
      if (*(int *)(*param_1 + 0x1c) != 0) {
        FUN_00503904(DAT_0052e606);
        DAT_0052e60a = *puVar2;
        DAT_0052e606 = puVar2;
      }
      FUN_0045c277(uVar3);
      FUN_00503904(*(uint **)(*param_1 + 0x18));
      FUN_00502f5f(*(uint **)(*param_1 + 0x18));
      *(undefined4 *)(*param_1 + 0x18) = 0;
      *(undefined1 *)(*param_1 + 0x49) = 0;
    }
    FUN_00439350(*(uint **)(*param_1 + 0x1c));
    *(undefined4 *)(*param_1 + 0x1c) = 0;
  }
  return;
}


