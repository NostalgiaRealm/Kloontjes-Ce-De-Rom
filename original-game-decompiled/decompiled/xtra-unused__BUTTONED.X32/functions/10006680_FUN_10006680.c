
/* ==== FUN_10006680 @ 10006680 ==== 
 * signature: int __stdcall FUN_10006680(int * param_1, int param_2)
 * body: 10006680-100067ae
 */

/* WARNING: Removing unreachable block (ram,0x100066ee) */
/* WARNING: Removing unreachable block (ram,0x100066fb) */
/* WARNING: Removing unreachable block (ram,0x100066fd) */
/* WARNING: Removing unreachable block (ram,0x10006713) */
/* WARNING: Removing unreachable block (ram,0x1000673f) */
/* WARNING: Removing unreachable block (ram,0x10006743) */
/* WARNING: Removing unreachable block (ram,0x10006750) */
/* WARNING: Removing unreachable block (ram,0x10006756) */
/* WARNING: Removing unreachable block (ram,0x10006763) */

int FUN_10006680(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 local_10 [16];
  
  iVar2 = 0;
  FUN_10006bf0((int)param_1);
  FUN_10006fe0();
  if (param_2 != 0) {
    iVar2 = FUN_100070f0((int)param_1);
  }
  if (iVar2 == 0) {
    FUN_10009f60((int)param_1);
    (**(code **)(*param_1 + 0x20))(param_1,local_10);
    (**(code **)**(undefined4 **)(param_1[1] + 8))
              (*(undefined4 **)(param_1[1] + 8),&DAT_1001f5d0,&stack0xffffffd8);
    piVar1 = *(int **)(param_1[1] + 0x18c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(piVar1,1,param_1[1] + 0x22);
      piVar1 = *(int **)(param_1[1] + 0x18c);
      (**(code **)(*piVar1 + 0x14))(piVar1,3,param_1[1] + 0x1ac);
    }
  }
  FUN_10009e50((int)param_1);
  return iVar2;
}


