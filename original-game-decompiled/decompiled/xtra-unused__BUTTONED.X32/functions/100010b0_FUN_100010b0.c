
/* ==== FUN_100010b0 @ 100010b0 ==== 
 * signature: undefined4 __cdecl FUN_100010b0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 100010b0-1000149f
 */

/* WARNING: Removing unreachable block (ram,0x100012d5) */
/* WARNING: Removing unreachable block (ram,0x100012e7) */
/* WARNING: Removing unreachable block (ram,0x10001304) */
/* WARNING: Removing unreachable block (ram,0x1000132e) */
/* WARNING: Removing unreachable block (ram,0x10001338) */
/* WARNING: Removing unreachable block (ram,0x10001345) */
/* WARNING: Removing unreachable block (ram,0x10001350) */
/* WARNING: Removing unreachable block (ram,0x10001312) */
/* WARNING: Removing unreachable block (ram,0x10001362) */
/* WARNING: Removing unreachable block (ram,0x10001321) */
/* WARNING: Removing unreachable block (ram,0x10001369) */
/* WARNING: Removing unreachable block (ram,0x1000137e) */
/* WARNING: Removing unreachable block (ram,0x10001387) */
/* WARNING: Removing unreachable block (ram,0x10001389) */
/* WARNING: Removing unreachable block (ram,0x100013a2) */
/* WARNING: Removing unreachable block (ram,0x100013a7) */
/* WARNING: Removing unreachable block (ram,0x100013b4) */
/* WARNING: Removing unreachable block (ram,0x100013b9) */
/* WARNING: Removing unreachable block (ram,0x100013c6) */
/* WARNING: Removing unreachable block (ram,0x100013cb) */
/* WARNING: Removing unreachable block (ram,0x100013d8) */
/* WARNING: Removing unreachable block (ram,0x100013dd) */
/* WARNING: Removing unreachable block (ram,0x100013ea) */
/* WARNING: Removing unreachable block (ram,0x100013ef) */
/* WARNING: Removing unreachable block (ram,0x100013fc) */
/* WARNING: Removing unreachable block (ram,0x10001401) */
/* WARNING: Removing unreachable block (ram,0x1000140e) */
/* WARNING: Removing unreachable block (ram,0x10001413) */
/* WARNING: Removing unreachable block (ram,0x10001395) */
/* WARNING: Removing unreachable block (ram,0x1000141e) */
/* WARNING: Removing unreachable block (ram,0x10001427) */
/* WARNING: Removing unreachable block (ram,0x1000143d) */
/* WARNING: Removing unreachable block (ram,0x1000148a) */
/* WARNING: Heritage AFTER dead removal. Example location: s0x00000000 : 0x10001238 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 __cdecl
FUN_100010b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  HGLOBAL pvVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined *puVar6;
  code *unaff_retaddr;
  int in_stack_00001c34;
  int in_stack_00001c3c;
  int in_stack_00001c48;
  int in_stack_00001c54;
  int in_stack_00001c60;
  int in_stack_00001c6c;
  undefined **ppuVar7;
  char *pcVar8;
  int *piStack_28;
  undefined *puStack_24;
  undefined4 *puStack_20;
  HPALETTE pHStack_1c;
  undefined *puStack_18;
  int in_stack_ffffffec;
  code *in_stack_fffffffc;
  
  FUN_1000e3d0();
  param_7 = 0;
  param_2 = 0;
  param_1 = 0;
  param_4 = 0;
  puStack_18 = &DAT_1001f1d0;
  param_3 = 0;
  pHStack_1c = *(HPALETTE *)(*(int *)(in_stack_00001c6c + 4) + 8);
  puStack_20 = (undefined4 *)0x100010f5;
  (**(code **)pHStack_1c->unused)();
  puStack_20 = &param_1;
  puStack_24 = &DAT_1001f070;
  piStack_28 = *(int **)(*(int *)(in_stack_00001c60 + 4) + 8);
  (**(code **)*piStack_28)();
  piVar1 = *(int **)(*(int *)(in_stack_00001c54 + 4) + 8);
  (**(code **)*piVar1)();
  (**(code **)**(undefined4 **)(*(int *)(in_stack_00001c48 + 4) + 8))();
  if (&stack0x00000000 == &DAT_00000014) {
    return 0;
  }
  (**(code **)(in_stack_ffffffec + 0xc))();
  pcVar8 = s_bitmap_10024118;
  ppuVar7 = &puStack_18;
  (**(code **)(puStack_18 + 0x20))();
  (*(code *)piStack_28[8])();
  piVar4 = (int *)pcVar8;
  (**(code **)(*(int *)pcVar8 + 0x20))();
  (**(code **)(s_Image_10024110._0_4_ + 0x20))();
  (*in_stack_fffffffc)();
  if ((int *)pcVar8 != (int *)0x0) {
    piVar5 = (int *)&stack0x000003f4;
    piVar3 = (int *)&stack0xfffffff4;
    do {
      if ((undefined **)*piVar3 == ppuVar7) {
        *piVar5 = (int)s_Image_10024110;
        piVar5[1] = (int)piVar4;
      }
      else {
        *piVar5 = (int)&piStack_28;
        piVar5[1] = (int)&piStack_28;
      }
      piVar5[3] = 1;
      piVar5 = piVar5 + 6;
      piVar3 = piVar3 + 1;
      pcVar8 = (char *)((int)pcVar8 + -1);
    } while ((int *)pcVar8 != (int *)0x0);
  }
  (*unaff_retaddr)();
  if (*(int *)(*(int *)(in_stack_00001c34 + 4) + 0x1c) != 0) {
    puVar6 = (undefined *)0x0;
    piVar4 = (int *)&stack0x00000430;
    do {
      if (((undefined4 *)*piVar4 == puStack_20) && (in_stack_00001c3c < 9)) {
        pvVar2 = FUN_10009690((HGLOBAL)piVar4[2]);
        if (pvVar2 != (HGLOBAL)0x0) {
          pHStack_1c = FUN_10009830(pvVar2);
        }
        FUN_10009100(in_stack_00001c34,pvVar2,pHStack_1c,in_stack_00001c3c);
        if (in_stack_00001c3c == 7) {
          in_stack_00001c3c = 2;
        }
        else {
          in_stack_00001c3c = in_stack_00001c3c + 2;
        }
      }
      puVar6 = puVar6 + 1;
      piVar4 = piVar4 + 6;
      (**(code **)(in_stack_ffffffec + 0x18))();
    } while (puVar6 < &DAT_1001f5e0);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  if (piStack_28 != (int *)0x0) {
    (**(code **)(*piStack_28 + 8))();
  }
  if (&puStack_18 != (undefined **)0x0) {
    (**(code **)(puStack_18 + 8))();
  }
  if (&stack0x00000000 != &DAT_00000014) {
    (**(code **)(in_stack_ffffffec + 8))();
  }
  return 1;
}


