#include <cstdio>
#define VMA_STATIC_VULKAN_FUNCTIONS  1
#define VMA_DYNAMIC_VULKAN_FUNCTIONS 0
#define VMA_EXTERNAL_MEMORY          0
#ifdef _WIN32
#define NOMINMAX
#define VK_USE_PLATFORM_WIN32_KHR
#endif
#include <vma/vk_mem_alloc.h>

#include <cstddef>

static_assert(VMA_VERSION == VK_MAKE_VERSION(3, 5, 0));
static_assert(VMA_KHR_EXTENDED_FLAGS == 1);
static_assert(offsetof(VmaAllocationCreateInfo, minAlignment) == 48);
static_assert(offsetof(VmaVulkanFunctions, vkGetPhysicalDeviceProperties2KHR) == 216);
static_assert(VMA_ALLOCATOR_CREATE_KHR_EXTENDED_FLAGS_BIT == (1u << 10));
static_assert(VMA_ALLOCATION_CREATE_STRATEGY_MIN_OFFSET_BIT == (1u << 18));

int main(void) {
    std::printf("AllocationCreateInfo %zu\n", sizeof(VmaAllocationCreateInfo));
    std::printf("VulkanFunctions %zu\n", sizeof(VmaVulkanFunctions));
    std::printf("AllocatorCreateInfo %zu\n", sizeof(VmaAllocatorCreateInfo));
    std::printf("Statistics %zu\n", sizeof(VmaStatistics));
    std::printf("DetailedStatistics %zu\n", sizeof(VmaDetailedStatistics));
    std::printf("TotalStatistics %zu\n", sizeof(VmaTotalStatistics));
    std::printf("Budget %zu\n", sizeof(VmaBudget));
    std::printf("AllocatorInfo %zu\n", sizeof(VmaAllocatorInfo));
    std::printf("PoolCreateInfo %zu\n", sizeof(VmaPoolCreateInfo));
    std::printf("DefragmentationInfo %zu\n", sizeof(VmaDefragmentationInfo));
    std::printf("DefragmentationMove %zu\n", sizeof(VmaDefragmentationMove));
    std::printf("DefragmentationPassMoveInfo %zu\n", sizeof(VmaDefragmentationPassMoveInfo));
    std::printf("DefragmentationStats %zu\n", sizeof(VmaDefragmentationStats));
    std::printf("VirtualBlockCreateInfo %zu\n", sizeof(VmaVirtualBlockCreateInfo));
    std::printf("VirtualAllocationCreateInfo %zu\n", sizeof(VmaVirtualAllocationCreateInfo));
    std::printf("VirtualAllocationInfo %zu\n", sizeof(VmaVirtualAllocationInfo));
    std::printf("AllocationInfo2 %zu\n", sizeof(VmaAllocationInfo2));
    return 0;
}
