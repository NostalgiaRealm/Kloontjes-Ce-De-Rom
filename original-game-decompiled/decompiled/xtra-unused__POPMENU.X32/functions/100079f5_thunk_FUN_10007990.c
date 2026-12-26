
/* ==== thunk_FUN_10007990 @ 100079f5 ==== 
 * signature: undefined __stdcall thunk_FUN_10007990(void)
 * body: 100079f5-100079f9
 * thunk to: FUN_10007990
 */

void thunk_FUN_10007990(void)

{
  int iVar1;
  int unaff_EBP;
  
  do {
    *(short *)(unaff_EBP + 8) = *(short *)(unaff_EBP + 8) + 1;
    while ((*(short *)(unaff_EBP + 8) <= *(short *)(unaff_EBP + -0xc) &&
           (iVar1 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x8c))
                              (*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc)),
           iVar1 != **(int **)(unaff_EBP + 0x14)))) {
      *(short *)(unaff_EBP + 8) = *(short *)(unaff_EBP + 8) + 1;
    }
    *(undefined2 *)(unaff_EBP + -0x14) = *(undefined2 *)(unaff_EBP + 8);
    if (*(short *)(unaff_EBP + -0xc) < *(short *)(unaff_EBP + 8)) {
      if (*(uint *)(unaff_EBP + -4) <= *(uint *)(unaff_EBP + 0x1c)) {
        FUN_100079fa();
        return;
      }
      *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -8;
      *(undefined2 *)(unaff_EBP + -0x10) = *(undefined2 *)(*(int *)(unaff_EBP + -4) + 6);
      *(short *)(unaff_EBP + 0xc) = **(short **)(unaff_EBP + -4) + *(short *)(unaff_EBP + -0x10);
      *(undefined2 *)(unaff_EBP + -8) = *(undefined2 *)(*(int *)(unaff_EBP + -4) + 2);
      *(undefined2 *)(unaff_EBP + -0xc) = *(undefined2 *)(*(int *)(unaff_EBP + -4) + 4);
      *(undefined2 *)(unaff_EBP + 8) = *(undefined2 *)(unaff_EBP + -8);
      while (((*(short *)(*(int *)(unaff_EBP + 0x10) + 2) <= *(short *)(unaff_EBP + 8) &&
              (*(short *)(unaff_EBP + 8) <= *(short *)(*(int *)(unaff_EBP + 0x10) + 6))) &&
             (iVar1 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x8c))
                                (*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc)),
             iVar1 == **(int **)(unaff_EBP + 0x14)))) {
        (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x84))
                  (*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
                   *(undefined4 *)(unaff_EBP + 0x18));
        *(short *)(unaff_EBP + 8) = *(short *)(unaff_EBP + 8) + -1;
      }
      if (*(short *)(unaff_EBP + -8) <= *(short *)(unaff_EBP + 8)) {
        thunk_FUN_10007990();
        return;
      }
      *(short *)(unaff_EBP + -0x14) = *(short *)(unaff_EBP + 8) + 1;
      if (((*(short *)(unaff_EBP + -0x14) < *(short *)(unaff_EBP + -8)) &&
          (*(uint *)(unaff_EBP + -4) < *(int *)(unaff_EBP + 0x1c) + 80000U)) &&
         (((int)**(short **)(unaff_EBP + 0x10) <=
           (int)*(short *)(unaff_EBP + 0xc) - (int)*(short *)(unaff_EBP + -0x10) &&
          ((int)*(short *)(unaff_EBP + 0xc) - (int)*(short *)(unaff_EBP + -0x10) <=
           *(short *)(*(int *)(unaff_EBP + 0x10) + 4) + -1)))) {
        **(undefined2 **)(unaff_EBP + -4) = *(undefined2 *)(unaff_EBP + 0xc);
        *(undefined2 *)(*(int *)(unaff_EBP + -4) + 2) = *(undefined2 *)(unaff_EBP + -0x14);
        *(short *)(*(int *)(unaff_EBP + -4) + 4) = *(short *)(unaff_EBP + -8) + -1;
        *(short *)(*(int *)(unaff_EBP + -4) + 6) = -*(short *)(unaff_EBP + -0x10);
        *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 8;
      }
      *(short *)(unaff_EBP + 8) = *(short *)(unaff_EBP + -8) + 1;
    }
    while (((*(short *)(*(int *)(unaff_EBP + 0x10) + 2) <= *(short *)(unaff_EBP + 8) &&
            (*(short *)(unaff_EBP + 8) <= *(short *)(*(int *)(unaff_EBP + 0x10) + 6))) &&
           (iVar1 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x8c))
                              (*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc)),
           iVar1 == **(int **)(unaff_EBP + 0x14)))) {
      (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x84))
                (*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
                 *(undefined4 *)(unaff_EBP + 0x18));
      *(short *)(unaff_EBP + 8) = *(short *)(unaff_EBP + 8) + 1;
    }
    if (((*(uint *)(unaff_EBP + -4) < *(int *)(unaff_EBP + 0x1c) + 80000U) &&
        ((int)**(short **)(unaff_EBP + 0x10) <=
         (int)*(short *)(unaff_EBP + 0xc) + (int)*(short *)(unaff_EBP + -0x10))) &&
       ((int)*(short *)(unaff_EBP + 0xc) + (int)*(short *)(unaff_EBP + -0x10) <=
        *(short *)(*(int *)(unaff_EBP + 0x10) + 4) + -1)) {
      **(undefined2 **)(unaff_EBP + -4) = *(undefined2 *)(unaff_EBP + 0xc);
      *(undefined2 *)(*(int *)(unaff_EBP + -4) + 2) = *(undefined2 *)(unaff_EBP + -0x14);
      *(short *)(*(int *)(unaff_EBP + -4) + 4) = *(short *)(unaff_EBP + 8) + -1;
      *(undefined2 *)(*(int *)(unaff_EBP + -4) + 6) = *(undefined2 *)(unaff_EBP + -0x10);
      *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 8;
    }
    if (((*(short *)(unaff_EBP + -0xc) + 1 < (int)*(short *)(unaff_EBP + 8)) &&
        (*(uint *)(unaff_EBP + -4) < *(int *)(unaff_EBP + 0x1c) + 80000U)) &&
       (((int)**(short **)(unaff_EBP + 0x10) <=
         (int)*(short *)(unaff_EBP + 0xc) - (int)*(short *)(unaff_EBP + -0x10) &&
        ((int)*(short *)(unaff_EBP + 0xc) - (int)*(short *)(unaff_EBP + -0x10) <=
         *(short *)(*(int *)(unaff_EBP + 0x10) + 4) + -1)))) {
      **(undefined2 **)(unaff_EBP + -4) = *(undefined2 *)(unaff_EBP + 0xc);
      *(short *)(*(int *)(unaff_EBP + -4) + 2) = *(short *)(unaff_EBP + -0xc) + 1;
      *(short *)(*(int *)(unaff_EBP + -4) + 4) = *(short *)(unaff_EBP + 8) + -1;
      *(short *)(*(int *)(unaff_EBP + -4) + 6) = -*(short *)(unaff_EBP + -0x10);
      *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 8;
    }
  } while( true );
}


