#
# Copyright (c) 2017-2025 Tencent. All Rights Reserved.
#
# Licensed under the Apache License, Version 2.0 (the "License");
# you may not use this file except in compliance with the License.
# You may obtain a copy of the License at
#
#    http://www.apache.org/licenses/LICENSE-2.0
#
# Unless required by applicable law or agreed to in writing, software
# distributed under the License is distributed on an "AS IS" BASIS,
# WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
# See the License for the specific language governing permissions and
# limitations under the License.
#

set(hai_public_header
  include/tencentcloud/hai/v20230812/HaiClient.h
  )

set(hai_public_header_model
  include/tencentcloud/hai/v20230812/model/ComputeDetail.h
  include/tencentcloud/hai/v20230812/model/StopInstanceRequest.h
  include/tencentcloud/hai/v20230812/model/DescribeServicesCallInfoResponse.h
  include/tencentcloud/hai/v20230812/model/TerminateInstancesResponse.h
  include/tencentcloud/hai/v20230812/model/CallInfo.h
  include/tencentcloud/hai/v20230812/model/ComputeInfo.h
  include/tencentcloud/hai/v20230812/model/ResizeInstanceDiskRequest.h
  include/tencentcloud/hai/v20230812/model/DescribeDeployTemplatesResponse.h
  include/tencentcloud/hai/v20230812/model/ComputeResource.h
  include/tencentcloud/hai/v20230812/model/RegionInfo.h
  include/tencentcloud/hai/v20230812/model/DescribeScenesResponse.h
  include/tencentcloud/hai/v20230812/model/RunInstancesRequest.h
  include/tencentcloud/hai/v20230812/model/NetworkSetting.h
  include/tencentcloud/hai/v20230812/model/DescribeInstancesResponse.h
  include/tencentcloud/hai/v20230812/model/SystemDisk.h
  include/tencentcloud/hai/v20230812/model/ServiceDetail.h
  include/tencentcloud/hai/v20230812/model/ProbeConfig.h
  include/tencentcloud/hai/v20230812/model/ModelDetail.h
  include/tencentcloud/hai/v20230812/model/DescribeRegionsResponse.h
  include/tencentcloud/hai/v20230812/model/DeleteServiceRequest.h
  include/tencentcloud/hai/v20230812/model/DeploymentConfig.h
  include/tencentcloud/hai/v20230812/model/StartInstanceResponse.h
  include/tencentcloud/hai/v20230812/model/InquirePriceDeleteServiceRequest.h
  include/tencentcloud/hai/v20230812/model/DescribeInstanceNetworkStatusResponse.h
  include/tencentcloud/hai/v20230812/model/DescribeApplicationsResponse.h
  include/tencentcloud/hai/v20230812/model/NetworkStatus.h
  include/tencentcloud/hai/v20230812/model/DescribeServiceLoginSettingsResponse.h
  include/tencentcloud/hai/v20230812/model/ServicePriceDetail.h
  include/tencentcloud/hai/v20230812/model/StartInstanceRequest.h
  include/tencentcloud/hai/v20230812/model/DeployInferServiceResponse.h
  include/tencentcloud/hai/v20230812/model/LoginSetting.h
  include/tencentcloud/hai/v20230812/model/DescribeMuskPromptsResponse.h
  include/tencentcloud/hai/v20230812/model/UpdateServiceConfigsResponse.h
  include/tencentcloud/hai/v20230812/model/RunInstancesResponse.h
  include/tencentcloud/hai/v20230812/model/DescribeServicesCallInfoRequest.h
  include/tencentcloud/hai/v20230812/model/StopInstanceResponse.h
  include/tencentcloud/hai/v20230812/model/SceneInfo.h
  include/tencentcloud/hai/v20230812/model/DeployInferServiceRequest.h
  include/tencentcloud/hai/v20230812/model/TcpSocketConfig.h
  include/tencentcloud/hai/v20230812/model/CreateInferServiceByTemplateRequest.h
  include/tencentcloud/hai/v20230812/model/ApplicationInfo.h
  include/tencentcloud/hai/v20230812/model/ImageInfo.h
  include/tencentcloud/hai/v20230812/model/ItemPriceDetail.h
  include/tencentcloud/hai/v20230812/model/DescribeRegionsRequest.h
  include/tencentcloud/hai/v20230812/model/DescribeServicesRequest.h
  include/tencentcloud/hai/v20230812/model/DescribeInstanceNetworkStatusRequest.h
  include/tencentcloud/hai/v20230812/model/MuskPromptInfo.h
  include/tencentcloud/hai/v20230812/model/UpdateInferServiceRenewFlagRequest.h
  include/tencentcloud/hai/v20230812/model/InquirePriceRunInstancesRequest.h
  include/tencentcloud/hai/v20230812/model/RoleStatusInfo.h
  include/tencentcloud/hai/v20230812/model/EnvParam.h
  include/tencentcloud/hai/v20230812/model/GetServicePodLogsResponse.h
  include/tencentcloud/hai/v20230812/model/DeleteServiceResponse.h
  include/tencentcloud/hai/v20230812/model/Instance.h
  include/tencentcloud/hai/v20230812/model/InquirePriceUpdateServiceConfigsRequest.h
  include/tencentcloud/hai/v20230812/model/CreateInferServiceByTemplateResponse.h
  include/tencentcloud/hai/v20230812/model/RenewInferServiceResponse.h
  include/tencentcloud/hai/v20230812/model/CreateMuskPromptResponse.h
  include/tencentcloud/hai/v20230812/model/ServiceMetaData.h
  include/tencentcloud/hai/v20230812/model/ResetInstancesPasswordRequest.h
  include/tencentcloud/hai/v20230812/model/ResetInstancesPasswordResponse.h
  include/tencentcloud/hai/v20230812/model/DescribeServiceLoginSettingsRequest.h
  include/tencentcloud/hai/v20230812/model/DescribeDeployTemplatesRequest.h
  include/tencentcloud/hai/v20230812/model/ResizeInstanceDiskResponse.h
  include/tencentcloud/hai/v20230812/model/InquirePriceUpdateServiceConfigsResponse.h
  include/tencentcloud/hai/v20230812/model/ProbeInfo.h
  include/tencentcloud/hai/v20230812/model/UpdateInferServiceRenewFlagResponse.h
  include/tencentcloud/hai/v20230812/model/DescribeModelsRequest.h
  include/tencentcloud/hai/v20230812/model/CreateMuskPromptRequest.h
  include/tencentcloud/hai/v20230812/model/ItemPrice.h
  include/tencentcloud/hai/v20230812/model/ServiceChargePrepaid.h
  include/tencentcloud/hai/v20230812/model/GetServicePodLogsRequest.h
  include/tencentcloud/hai/v20230812/model/InquirePriceRunInstancesResponse.h
  include/tencentcloud/hai/v20230812/model/TerminateInstancesRequest.h
  include/tencentcloud/hai/v20230812/model/StorageInfo.h
  include/tencentcloud/hai/v20230812/model/DescribeServicesResponse.h
  include/tencentcloud/hai/v20230812/model/InquirePriceDeleteServiceResponse.h
  include/tencentcloud/hai/v20230812/model/HiCacheInfo.h
  include/tencentcloud/hai/v20230812/model/ServiceRefundDetail.h
  include/tencentcloud/hai/v20230812/model/Price.h
  include/tencentcloud/hai/v20230812/model/DescribeMuskPromptsRequest.h
  include/tencentcloud/hai/v20230812/model/DescribeInstancesRequest.h
  include/tencentcloud/hai/v20230812/model/DescribeApplicationsRequest.h
  include/tencentcloud/hai/v20230812/model/CreateApplicationRequest.h
  include/tencentcloud/hai/v20230812/model/ContainerInfo.h
  include/tencentcloud/hai/v20230812/model/RenewInferServiceRequest.h
  include/tencentcloud/hai/v20230812/model/UpdateServiceConfigsRequest.h
  include/tencentcloud/hai/v20230812/model/COSStorage.h
  include/tencentcloud/hai/v20230812/model/DescribeScenesRequest.h
  include/tencentcloud/hai/v20230812/model/HyperParam.h
  include/tencentcloud/hai/v20230812/model/Filter.h
  include/tencentcloud/hai/v20230812/model/CreateApplicationResponse.h
  include/tencentcloud/hai/v20230812/model/DescribeModelsResponse.h
  include/tencentcloud/hai/v20230812/model/HttpConfig.h
  include/tencentcloud/hai/v20230812/model/TemplateDetail.h
  include/tencentcloud/hai/v20230812/model/LoginService.h
  include/tencentcloud/hai/v20230812/model/InstanceChargePrepaid.h
  )

set(hai_src
  src/v20230812/HaiClient.cpp
  src/v20230812/model/ComputeDetail.cpp
  src/v20230812/model/StopInstanceRequest.cpp
  src/v20230812/model/DescribeServicesCallInfoResponse.cpp
  src/v20230812/model/TerminateInstancesResponse.cpp
  src/v20230812/model/CallInfo.cpp
  src/v20230812/model/ComputeInfo.cpp
  src/v20230812/model/ResizeInstanceDiskRequest.cpp
  src/v20230812/model/DescribeDeployTemplatesResponse.cpp
  src/v20230812/model/ComputeResource.cpp
  src/v20230812/model/RegionInfo.cpp
  src/v20230812/model/DescribeScenesResponse.cpp
  src/v20230812/model/RunInstancesRequest.cpp
  src/v20230812/model/NetworkSetting.cpp
  src/v20230812/model/DescribeInstancesResponse.cpp
  src/v20230812/model/SystemDisk.cpp
  src/v20230812/model/ServiceDetail.cpp
  src/v20230812/model/ProbeConfig.cpp
  src/v20230812/model/ModelDetail.cpp
  src/v20230812/model/DescribeRegionsResponse.cpp
  src/v20230812/model/DeleteServiceRequest.cpp
  src/v20230812/model/DeploymentConfig.cpp
  src/v20230812/model/StartInstanceResponse.cpp
  src/v20230812/model/InquirePriceDeleteServiceRequest.cpp
  src/v20230812/model/DescribeInstanceNetworkStatusResponse.cpp
  src/v20230812/model/DescribeApplicationsResponse.cpp
  src/v20230812/model/NetworkStatus.cpp
  src/v20230812/model/DescribeServiceLoginSettingsResponse.cpp
  src/v20230812/model/ServicePriceDetail.cpp
  src/v20230812/model/StartInstanceRequest.cpp
  src/v20230812/model/DeployInferServiceResponse.cpp
  src/v20230812/model/LoginSetting.cpp
  src/v20230812/model/DescribeMuskPromptsResponse.cpp
  src/v20230812/model/UpdateServiceConfigsResponse.cpp
  src/v20230812/model/RunInstancesResponse.cpp
  src/v20230812/model/DescribeServicesCallInfoRequest.cpp
  src/v20230812/model/StopInstanceResponse.cpp
  src/v20230812/model/SceneInfo.cpp
  src/v20230812/model/DeployInferServiceRequest.cpp
  src/v20230812/model/TcpSocketConfig.cpp
  src/v20230812/model/CreateInferServiceByTemplateRequest.cpp
  src/v20230812/model/ApplicationInfo.cpp
  src/v20230812/model/ImageInfo.cpp
  src/v20230812/model/ItemPriceDetail.cpp
  src/v20230812/model/DescribeRegionsRequest.cpp
  src/v20230812/model/DescribeServicesRequest.cpp
  src/v20230812/model/DescribeInstanceNetworkStatusRequest.cpp
  src/v20230812/model/MuskPromptInfo.cpp
  src/v20230812/model/UpdateInferServiceRenewFlagRequest.cpp
  src/v20230812/model/InquirePriceRunInstancesRequest.cpp
  src/v20230812/model/RoleStatusInfo.cpp
  src/v20230812/model/EnvParam.cpp
  src/v20230812/model/GetServicePodLogsResponse.cpp
  src/v20230812/model/DeleteServiceResponse.cpp
  src/v20230812/model/Instance.cpp
  src/v20230812/model/InquirePriceUpdateServiceConfigsRequest.cpp
  src/v20230812/model/CreateInferServiceByTemplateResponse.cpp
  src/v20230812/model/RenewInferServiceResponse.cpp
  src/v20230812/model/CreateMuskPromptResponse.cpp
  src/v20230812/model/ServiceMetaData.cpp
  src/v20230812/model/ResetInstancesPasswordRequest.cpp
  src/v20230812/model/ResetInstancesPasswordResponse.cpp
  src/v20230812/model/DescribeServiceLoginSettingsRequest.cpp
  src/v20230812/model/DescribeDeployTemplatesRequest.cpp
  src/v20230812/model/ResizeInstanceDiskResponse.cpp
  src/v20230812/model/InquirePriceUpdateServiceConfigsResponse.cpp
  src/v20230812/model/ProbeInfo.cpp
  src/v20230812/model/UpdateInferServiceRenewFlagResponse.cpp
  src/v20230812/model/DescribeModelsRequest.cpp
  src/v20230812/model/CreateMuskPromptRequest.cpp
  src/v20230812/model/ItemPrice.cpp
  src/v20230812/model/ServiceChargePrepaid.cpp
  src/v20230812/model/GetServicePodLogsRequest.cpp
  src/v20230812/model/InquirePriceRunInstancesResponse.cpp
  src/v20230812/model/TerminateInstancesRequest.cpp
  src/v20230812/model/StorageInfo.cpp
  src/v20230812/model/DescribeServicesResponse.cpp
  src/v20230812/model/InquirePriceDeleteServiceResponse.cpp
  src/v20230812/model/HiCacheInfo.cpp
  src/v20230812/model/ServiceRefundDetail.cpp
  src/v20230812/model/Price.cpp
  src/v20230812/model/DescribeMuskPromptsRequest.cpp
  src/v20230812/model/DescribeInstancesRequest.cpp
  src/v20230812/model/DescribeApplicationsRequest.cpp
  src/v20230812/model/CreateApplicationRequest.cpp
  src/v20230812/model/ContainerInfo.cpp
  src/v20230812/model/RenewInferServiceRequest.cpp
  src/v20230812/model/UpdateServiceConfigsRequest.cpp
  src/v20230812/model/COSStorage.cpp
  src/v20230812/model/DescribeScenesRequest.cpp
  src/v20230812/model/HyperParam.cpp
  src/v20230812/model/Filter.cpp
  src/v20230812/model/CreateApplicationResponse.cpp
  src/v20230812/model/DescribeModelsResponse.cpp
  src/v20230812/model/HttpConfig.cpp
  src/v20230812/model/TemplateDetail.cpp
  src/v20230812/model/LoginService.cpp
  src/v20230812/model/InstanceChargePrepaid.cpp
  )

set(hai_include
    include/tencentcloud/hai
  )

add_library(hai ${LIB_TYPE}
  ${hai_public_header}
  ${hai_public_header_model}
  ${hai_src})

set_target_properties(hai
  PROPERTIES
  LINKER_LANGUAGE CXX
  ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib
  LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib
  RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin
  OUTPUT_NAME ${TARGET_OUTPUT_NAME_PREFIX}hai
  )

target_include_directories(hai
  PRIVATE include
    ${CMAKE_SOURCE_DIR}/core/include
  )
target_link_libraries(hai
  core)

#install(FILES ${hai_public_header}
#  DESTINATION ${CMAKE_INSTALL_INCLUDEDIR}/tencentcloud/hai/v20230812)
#install(FILES ${hai_public_header_model}
#  DESTINATION ${CMAKE_INSTALL_INCLUDEDIR}/tencentcloud/hai/v20230812/model)
install(DIRECTORY ${hai_include}
  DESTINATION ${CMAKE_INSTALL_INCLUDEDIR}/tencentcloud)

install(TARGETS hai
  ARCHIVE DESTINATION ${CMAKE_INSTALL_LIBDIR}
  LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
  RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
  )
