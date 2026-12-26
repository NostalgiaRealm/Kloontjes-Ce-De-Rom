
/* ==== FUN_100035f0 @ 100035f0 ==== 
 * signature: int __stdcall FUN_100035f0(int param_1, int * param_2)
 * body: 100035f0-100036ea
 */

/* WARNING: Removing unreachable block (ram,0x1000369b) */
/* WARNING: Removing unreachable block (ram,0x1000366f) */
/* WARNING: Removing unreachable block (ram,0x10003685) */
/* WARNING: Removing unreachable block (ram,0x100036b1) */
/* WARNING: Removing unreachable block (ram,0x10003659) */

int FUN_100035f0(int param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int *piStack_1c;
  
  piStack_1c = *(int **)(param_1 + 0x10);
  if (piStack_1c != (int *)0x0) {
    (**(code **)(*piStack_1c + 8))();
  }
  piStack_1c = param_2;
  *(int **)(param_1 + 0x10) = param_2;
  iVar2 = *param_2;
  (**(code **)(iVar2 + 4))();
  pcVar1 = *(code **)(iVar2 + 0x14);
  piVar3 = param_2;
  iVar2 = (*pcVar1)(param_2,3,&stack0xfffffff4,4,s_PixelFormat_BitsPerPixel_1002f10c);
  if ((iVar2 == 0) && (iVar2 = (*pcVar1)(param_2,3,&piStack_1c,4), iVar2 == 0)) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = 1;
    *(int **)(*(int *)(param_1 + 4) + 0x1c) = piVar3;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 1;
    iVar2 = 0;
  }
  return iVar2;
}


