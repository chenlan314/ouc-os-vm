#include "kernel/types.h"
#include "user/user.h"

int global_var = 123;

int
main(void)
{
  int local_var = 456;

  printf("\n===OUC===c1: address analysis ===\n");
  uint64 va = (uint64)&local_var;
  printf("stack address : 0x%lx\n", va);
  printf("VPN[2]        : %lu\n", (va >> 30) & 0x1ff);
  printf("VPN[1]        : %lu\n", (va >> 21) & 0x1ff);
  printf("VPN[0]        : %lu\n", (va >> 12) & 0x1ff);
  printf("offset        : 0x%lx\n", va & 0xfff);

  printf("\n===OUC===c1: address analysis Done ===\n");

  // calling vmprint() to print the current process's page table
  printf("\n===OUC===c1: vmprint() ===\n");
  if(vmprint() < 0){
    printf("vmprint failed\n");
    exit(1);
  }
  printf("\n===OUC===c1: vmprint() Done ===\n");



  exit(0);
}
