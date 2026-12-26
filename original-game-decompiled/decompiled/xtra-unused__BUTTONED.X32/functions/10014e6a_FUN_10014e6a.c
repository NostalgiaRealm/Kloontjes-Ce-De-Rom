
/* ==== FUN_10014e6a @ 10014e6a ==== 
 * signature: undefined __fastcall FUN_10014e6a(undefined4 param_1, uint param_2)
 * body: 10014e6a-10014e6b
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_10014e6a(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined4 in_EAX;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  undefined1 *unaff_ESI;
  
  iVar2 = CONCAT31((int3)((uint)in_EAX >> 8),*unaff_ESI);
  puVar3 = (uint *)(iVar2 + -1);
  uVar1 = *puVar3;
  *puVar3 = *puVar3 + param_2;
  piVar4 = (int *)(iVar2 + -0x7feffeb8 + (uint)CARRY4(uVar1,param_2));
  *piVar4 = *piVar4 + param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


