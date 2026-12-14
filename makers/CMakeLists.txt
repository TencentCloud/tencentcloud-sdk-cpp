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

set(makers_public_header
  include/tencentcloud/makers/v20261113/MakersClient.h
  )

set(makers_public_header_model
  include/tencentcloud/makers/v20261113/model/RevealDatabaseCredentialRequest.h
  include/tencentcloud/makers/v20261113/model/DeleteProjectCustomDomainsRequest.h
  include/tencentcloud/makers/v20261113/model/DeleteProjectRequest.h
  include/tencentcloud/makers/v20261113/model/RotateDatabaseCredentialResponse.h
  include/tencentcloud/makers/v20261113/model/DescribeDatabasesRequest.h
  include/tencentcloud/makers/v20261113/model/ModifyEventSubscriptionsRequest.h
  include/tencentcloud/makers/v20261113/model/CloudFunctionProjectRequestCountItem.h
  include/tencentcloud/makers/v20261113/model/DescribeProjectDatabasesRequest.h
  include/tencentcloud/makers/v20261113/model/BindDatabaseResponse.h
  include/tencentcloud/makers/v20261113/model/CustomDomainInput.h
  include/tencentcloud/makers/v20261113/model/DescribeZoneL7AnalysisDataResponse.h
  include/tencentcloud/makers/v20261113/model/DescribeTimingFunctionAnalysisDataResponse.h
  include/tencentcloud/makers/v20261113/model/DescribeAgentMetricsByZoneRequest.h
  include/tencentcloud/makers/v20261113/model/DescribeProjectDatabasesResponse.h
  include/tencentcloud/makers/v20261113/model/DescribeTimingFunctionAnalysisDataRequest.h
  include/tencentcloud/makers/v20261113/model/RevertDeploymentRequest.h
  include/tencentcloud/makers/v20261113/model/AgentMetricChart.h
  include/tencentcloud/makers/v20261113/model/UnbindDatabaseRequest.h
  include/tencentcloud/makers/v20261113/model/DescribeCosTempTokenResponse.h
  include/tencentcloud/makers/v20261113/model/CreateEventSubscriptionsResponse.h
  include/tencentcloud/makers/v20261113/model/Project.h
  include/tencentcloud/makers/v20261113/model/DescribeEventSubscriptionsRequest.h
  include/tencentcloud/makers/v20261113/model/DescribeTimingFunctionRequestCountDataResponse.h
  include/tencentcloud/makers/v20261113/model/DnsVerification.h
  include/tencentcloud/makers/v20261113/model/EventSubscription.h
  include/tencentcloud/makers/v20261113/model/DeleteTokensRequest.h
  include/tencentcloud/makers/v20261113/model/CreateEnvironmentResponse.h
  include/tencentcloud/makers/v20261113/model/CreateZoneCustomDomainRequest.h
  include/tencentcloud/makers/v20261113/model/CreateDatabaseRequest.h
  include/tencentcloud/makers/v20261113/model/DescribeEnvironmentsRequest.h
  include/tencentcloud/makers/v20261113/model/AgentOverviewItem.h
  include/tencentcloud/makers/v20261113/model/DescribeCosTempTokenRequest.h
  include/tencentcloud/makers/v20261113/model/CreateProjectRequest.h
  include/tencentcloud/makers/v20261113/model/TenantTokenData.h
  include/tencentcloud/makers/v20261113/model/CreateDatabaseResponse.h
  include/tencentcloud/makers/v20261113/model/ProjectDeployment.h
  include/tencentcloud/makers/v20261113/model/CosCredentials.h
  include/tencentcloud/makers/v20261113/model/CloudFunctionMetricsSeries.h
  include/tencentcloud/makers/v20261113/model/CustomDomainItem.h
  include/tencentcloud/makers/v20261113/model/DescribeDatabaseBindingsRequest.h
  include/tencentcloud/makers/v20261113/model/CloudFunctionProjectRequestCountScope.h
  include/tencentcloud/makers/v20261113/model/L7AnalysisDataItem.h
  include/tencentcloud/makers/v20261113/model/AgentMetricPoint.h
  include/tencentcloud/makers/v20261113/model/DeleteEventSubscriptionsResponse.h
  include/tencentcloud/makers/v20261113/model/DescribeDatabaseQuotaRequest.h
  include/tencentcloud/makers/v20261113/model/CloudFunctionStatusCodePoint.h
  include/tencentcloud/makers/v20261113/model/DeleteProjectEnvsRequest.h
  include/tencentcloud/makers/v20261113/model/DeleteProjectEnvsResponse.h
  include/tencentcloud/makers/v20261113/model/DescribeDatabaseQuotaResponse.h
  include/tencentcloud/makers/v20261113/model/CreateTenantTokenRequest.h
  include/tencentcloud/makers/v20261113/model/DescribeProjectEnvsResponse.h
  include/tencentcloud/makers/v20261113/model/DeleteDatabaseResponse.h
  include/tencentcloud/makers/v20261113/model/DescribeCloudFunctionProjectRequestCountRequest.h
  include/tencentcloud/makers/v20261113/model/SwitchConfig.h
  include/tencentcloud/makers/v20261113/model/ModifyDatabaseBindingRequest.h
  include/tencentcloud/makers/v20261113/model/DescribeDatabaseObjectsRequest.h
  include/tencentcloud/makers/v20261113/model/MetricTypeValue.h
  include/tencentcloud/makers/v20261113/model/BlockProjectResponse.h
  include/tencentcloud/makers/v20261113/model/BlobTimeSeriesItem.h
  include/tencentcloud/makers/v20261113/model/CloudFunctionMetricsScope.h
  include/tencentcloud/makers/v20261113/model/FileVerification.h
  include/tencentcloud/makers/v20261113/model/CreateProjectResponse.h
  include/tencentcloud/makers/v20261113/model/TimingDetail.h
  include/tencentcloud/makers/v20261113/model/DeleteProjectResponse.h
  include/tencentcloud/makers/v20261113/model/DescribeCloudFunctionMetricsRequest.h
  include/tencentcloud/makers/v20261113/model/DatabaseTable.h
  include/tencentcloud/makers/v20261113/model/CloudFunctionMemDurationPoint.h
  include/tencentcloud/makers/v20261113/model/ModifyEventSubscriptionsResponse.h
  include/tencentcloud/makers/v20261113/model/RevertDeploymentResponse.h
  include/tencentcloud/makers/v20261113/model/CreateEnvironmentRequest.h
  include/tencentcloud/makers/v20261113/model/CreateTenantTokenResponse.h
  include/tencentcloud/makers/v20261113/model/DescribeDatabaseDetailRequest.h
  include/tencentcloud/makers/v20261113/model/DescribeCloudFunctionMetricsResponse.h
  include/tencentcloud/makers/v20261113/model/ProjectDatabase.h
  include/tencentcloud/makers/v20261113/model/CloudFunctionRequestCountPoint.h
  include/tencentcloud/makers/v20261113/model/DescribeDeploymentsRequest.h
  include/tencentcloud/makers/v20261113/model/Environment.h
  include/tencentcloud/makers/v20261113/model/AgentZoneProjectMetric.h
  include/tencentcloud/makers/v20261113/model/ModifyEnvironmentRequest.h
  include/tencentcloud/makers/v20261113/model/DeleteEnvironmentResponse.h
  include/tencentcloud/makers/v20261113/model/DescribeDatabaseObjectsResponse.h
  include/tencentcloud/makers/v20261113/model/CloudFunctionMaxAvgPoint.h
  include/tencentcloud/makers/v20261113/model/BlockProjectRequest.h
  include/tencentcloud/makers/v20261113/model/DatabaseBinding.h
  include/tencentcloud/makers/v20261113/model/CancelDeploymentRequest.h
  include/tencentcloud/makers/v20261113/model/CloudFunctionPathTopItem.h
  include/tencentcloud/makers/v20261113/model/ModifyProjectEnvsRequest.h
  include/tencentcloud/makers/v20261113/model/DescribeEnvironmentsResponse.h
  include/tencentcloud/makers/v20261113/model/NsVerification.h
  include/tencentcloud/makers/v20261113/model/DescribeBlobStatsResponse.h
  include/tencentcloud/makers/v20261113/model/ModifyDatabaseBindingResponse.h
  include/tencentcloud/makers/v20261113/model/DeleteProjectCustomDomainsResponse.h
  include/tencentcloud/makers/v20261113/model/CreateDeploymentResponse.h
  include/tencentcloud/makers/v20261113/model/CreateDeploymentRequest.h
  include/tencentcloud/makers/v20261113/model/DeleteDatabaseRequest.h
  include/tencentcloud/makers/v20261113/model/DeleteEnvironmentRequest.h
  include/tencentcloud/makers/v20261113/model/EnvironmentEnvVar.h
  include/tencentcloud/makers/v20261113/model/CreateZoneCustomDomainResponse.h
  include/tencentcloud/makers/v20261113/model/ModifyZoneCustomDomainEnvRequest.h
  include/tencentcloud/makers/v20261113/model/DescribeTimingL7StatusCategoryDataResponse.h
  include/tencentcloud/makers/v20261113/model/ZoneDomain.h
  include/tencentcloud/makers/v20261113/model/ExecuteDatabaseStatementResponse.h
  include/tencentcloud/makers/v20261113/model/CloudFunctionErrorRatePoint.h
  include/tencentcloud/makers/v20261113/model/CancelDeploymentResponse.h
  include/tencentcloud/makers/v20261113/model/DeleteEventSubscriptionsRequest.h
  include/tencentcloud/makers/v20261113/model/DescribeDatabasesResponse.h
  include/tencentcloud/makers/v20261113/model/RotateDatabaseCredentialRequest.h
  include/tencentcloud/makers/v20261113/model/ForceRedirectConfig.h
  include/tencentcloud/makers/v20261113/model/ModifyProjectEnvsResponse.h
  include/tencentcloud/makers/v20261113/model/ProjectEnvVar.h
  include/tencentcloud/makers/v20261113/model/DescribeDatabaseBindingsResponse.h
  include/tencentcloud/makers/v20261113/model/ProjectFilter.h
  include/tencentcloud/makers/v20261113/model/BindDatabaseRequest.h
  include/tencentcloud/makers/v20261113/model/OwnershipVerification.h
  include/tencentcloud/makers/v20261113/model/CloudFunctionMetricsData.h
  include/tencentcloud/makers/v20261113/model/ExecuteDatabaseStatementRequest.h
  include/tencentcloud/makers/v20261113/model/DescribeZoneL7AnalysisDataRequest.h
  include/tencentcloud/makers/v20261113/model/Regions.h
  include/tencentcloud/makers/v20261113/model/DescribeProjectsRequest.h
  include/tencentcloud/makers/v20261113/model/GroupedTypeValueItem.h
  include/tencentcloud/makers/v20261113/model/DescribeProjectsResponse.h
  include/tencentcloud/makers/v20261113/model/CreateEventSubscriptionsRequest.h
  include/tencentcloud/makers/v20261113/model/Database.h
  include/tencentcloud/makers/v20261113/model/ModifyProjectResponse.h
  include/tencentcloud/makers/v20261113/model/Deployment.h
  include/tencentcloud/makers/v20261113/model/AnalysisFilter.h
  include/tencentcloud/makers/v20261113/model/HstsConfig.h
  include/tencentcloud/makers/v20261113/model/DescribeDeploymentLogRequest.h
  include/tencentcloud/makers/v20261113/model/DescribeDeploymentLogResponse.h
  include/tencentcloud/makers/v20261113/model/BlobStoragePoint.h
  include/tencentcloud/makers/v20261113/model/DescribeZoneCustomDomainsResponse.h
  include/tencentcloud/makers/v20261113/model/ModifyProjectRequest.h
  include/tencentcloud/makers/v20261113/model/ModifyZoneCustomDomainEnvResponse.h
  include/tencentcloud/makers/v20261113/model/DatabaseFilter.h
  include/tencentcloud/makers/v20261113/model/DescribeBlobStatsRequest.h
  include/tencentcloud/makers/v20261113/model/CloudFunctionProjectRequestCountData.h
  include/tencentcloud/makers/v20261113/model/RevealDatabaseCredentialResponse.h
  include/tencentcloud/makers/v20261113/model/DescribeTimingFunctionRequestCountDataRequest.h
  include/tencentcloud/makers/v20261113/model/DescribeDeploymentsResponse.h
  include/tencentcloud/makers/v20261113/model/EnvironmentVariableInput.h
  include/tencentcloud/makers/v20261113/model/DescribeZoneCustomDomainsRequest.h
  include/tencentcloud/makers/v20261113/model/DescribeProjectEnvsRequest.h
  include/tencentcloud/makers/v20261113/model/DescribeAgentMetricsByZoneResponse.h
  include/tencentcloud/makers/v20261113/model/DescribeDatabaseDetailResponse.h
  include/tencentcloud/makers/v20261113/model/DescribeEventSubscriptionsResponse.h
  include/tencentcloud/makers/v20261113/model/DescribeTimingL7StatusCategoryDataRequest.h
  include/tencentcloud/makers/v20261113/model/ModifyEnvironmentResponse.h
  include/tencentcloud/makers/v20261113/model/UnbindDatabaseResponse.h
  include/tencentcloud/makers/v20261113/model/DescribeCloudFunctionProjectRequestCountResponse.h
  include/tencentcloud/makers/v20261113/model/EnvVar.h
  include/tencentcloud/makers/v20261113/model/DeploymentFilter.h
  include/tencentcloud/makers/v20261113/model/DeleteTokensResponse.h
  )

set(makers_src
  src/v20261113/MakersClient.cpp
  src/v20261113/model/RevealDatabaseCredentialRequest.cpp
  src/v20261113/model/DeleteProjectCustomDomainsRequest.cpp
  src/v20261113/model/DeleteProjectRequest.cpp
  src/v20261113/model/RotateDatabaseCredentialResponse.cpp
  src/v20261113/model/DescribeDatabasesRequest.cpp
  src/v20261113/model/ModifyEventSubscriptionsRequest.cpp
  src/v20261113/model/CloudFunctionProjectRequestCountItem.cpp
  src/v20261113/model/DescribeProjectDatabasesRequest.cpp
  src/v20261113/model/BindDatabaseResponse.cpp
  src/v20261113/model/CustomDomainInput.cpp
  src/v20261113/model/DescribeZoneL7AnalysisDataResponse.cpp
  src/v20261113/model/DescribeTimingFunctionAnalysisDataResponse.cpp
  src/v20261113/model/DescribeAgentMetricsByZoneRequest.cpp
  src/v20261113/model/DescribeProjectDatabasesResponse.cpp
  src/v20261113/model/DescribeTimingFunctionAnalysisDataRequest.cpp
  src/v20261113/model/RevertDeploymentRequest.cpp
  src/v20261113/model/AgentMetricChart.cpp
  src/v20261113/model/UnbindDatabaseRequest.cpp
  src/v20261113/model/DescribeCosTempTokenResponse.cpp
  src/v20261113/model/CreateEventSubscriptionsResponse.cpp
  src/v20261113/model/Project.cpp
  src/v20261113/model/DescribeEventSubscriptionsRequest.cpp
  src/v20261113/model/DescribeTimingFunctionRequestCountDataResponse.cpp
  src/v20261113/model/DnsVerification.cpp
  src/v20261113/model/EventSubscription.cpp
  src/v20261113/model/DeleteTokensRequest.cpp
  src/v20261113/model/CreateEnvironmentResponse.cpp
  src/v20261113/model/CreateZoneCustomDomainRequest.cpp
  src/v20261113/model/CreateDatabaseRequest.cpp
  src/v20261113/model/DescribeEnvironmentsRequest.cpp
  src/v20261113/model/AgentOverviewItem.cpp
  src/v20261113/model/DescribeCosTempTokenRequest.cpp
  src/v20261113/model/CreateProjectRequest.cpp
  src/v20261113/model/TenantTokenData.cpp
  src/v20261113/model/CreateDatabaseResponse.cpp
  src/v20261113/model/ProjectDeployment.cpp
  src/v20261113/model/CosCredentials.cpp
  src/v20261113/model/CloudFunctionMetricsSeries.cpp
  src/v20261113/model/CustomDomainItem.cpp
  src/v20261113/model/DescribeDatabaseBindingsRequest.cpp
  src/v20261113/model/CloudFunctionProjectRequestCountScope.cpp
  src/v20261113/model/L7AnalysisDataItem.cpp
  src/v20261113/model/AgentMetricPoint.cpp
  src/v20261113/model/DeleteEventSubscriptionsResponse.cpp
  src/v20261113/model/DescribeDatabaseQuotaRequest.cpp
  src/v20261113/model/CloudFunctionStatusCodePoint.cpp
  src/v20261113/model/DeleteProjectEnvsRequest.cpp
  src/v20261113/model/DeleteProjectEnvsResponse.cpp
  src/v20261113/model/DescribeDatabaseQuotaResponse.cpp
  src/v20261113/model/CreateTenantTokenRequest.cpp
  src/v20261113/model/DescribeProjectEnvsResponse.cpp
  src/v20261113/model/DeleteDatabaseResponse.cpp
  src/v20261113/model/DescribeCloudFunctionProjectRequestCountRequest.cpp
  src/v20261113/model/SwitchConfig.cpp
  src/v20261113/model/ModifyDatabaseBindingRequest.cpp
  src/v20261113/model/DescribeDatabaseObjectsRequest.cpp
  src/v20261113/model/MetricTypeValue.cpp
  src/v20261113/model/BlockProjectResponse.cpp
  src/v20261113/model/BlobTimeSeriesItem.cpp
  src/v20261113/model/CloudFunctionMetricsScope.cpp
  src/v20261113/model/FileVerification.cpp
  src/v20261113/model/CreateProjectResponse.cpp
  src/v20261113/model/TimingDetail.cpp
  src/v20261113/model/DeleteProjectResponse.cpp
  src/v20261113/model/DescribeCloudFunctionMetricsRequest.cpp
  src/v20261113/model/DatabaseTable.cpp
  src/v20261113/model/CloudFunctionMemDurationPoint.cpp
  src/v20261113/model/ModifyEventSubscriptionsResponse.cpp
  src/v20261113/model/RevertDeploymentResponse.cpp
  src/v20261113/model/CreateEnvironmentRequest.cpp
  src/v20261113/model/CreateTenantTokenResponse.cpp
  src/v20261113/model/DescribeDatabaseDetailRequest.cpp
  src/v20261113/model/DescribeCloudFunctionMetricsResponse.cpp
  src/v20261113/model/ProjectDatabase.cpp
  src/v20261113/model/CloudFunctionRequestCountPoint.cpp
  src/v20261113/model/DescribeDeploymentsRequest.cpp
  src/v20261113/model/Environment.cpp
  src/v20261113/model/AgentZoneProjectMetric.cpp
  src/v20261113/model/ModifyEnvironmentRequest.cpp
  src/v20261113/model/DeleteEnvironmentResponse.cpp
  src/v20261113/model/DescribeDatabaseObjectsResponse.cpp
  src/v20261113/model/CloudFunctionMaxAvgPoint.cpp
  src/v20261113/model/BlockProjectRequest.cpp
  src/v20261113/model/DatabaseBinding.cpp
  src/v20261113/model/CancelDeploymentRequest.cpp
  src/v20261113/model/CloudFunctionPathTopItem.cpp
  src/v20261113/model/ModifyProjectEnvsRequest.cpp
  src/v20261113/model/DescribeEnvironmentsResponse.cpp
  src/v20261113/model/NsVerification.cpp
  src/v20261113/model/DescribeBlobStatsResponse.cpp
  src/v20261113/model/ModifyDatabaseBindingResponse.cpp
  src/v20261113/model/DeleteProjectCustomDomainsResponse.cpp
  src/v20261113/model/CreateDeploymentResponse.cpp
  src/v20261113/model/CreateDeploymentRequest.cpp
  src/v20261113/model/DeleteDatabaseRequest.cpp
  src/v20261113/model/DeleteEnvironmentRequest.cpp
  src/v20261113/model/EnvironmentEnvVar.cpp
  src/v20261113/model/CreateZoneCustomDomainResponse.cpp
  src/v20261113/model/ModifyZoneCustomDomainEnvRequest.cpp
  src/v20261113/model/DescribeTimingL7StatusCategoryDataResponse.cpp
  src/v20261113/model/ZoneDomain.cpp
  src/v20261113/model/ExecuteDatabaseStatementResponse.cpp
  src/v20261113/model/CloudFunctionErrorRatePoint.cpp
  src/v20261113/model/CancelDeploymentResponse.cpp
  src/v20261113/model/DeleteEventSubscriptionsRequest.cpp
  src/v20261113/model/DescribeDatabasesResponse.cpp
  src/v20261113/model/RotateDatabaseCredentialRequest.cpp
  src/v20261113/model/ForceRedirectConfig.cpp
  src/v20261113/model/ModifyProjectEnvsResponse.cpp
  src/v20261113/model/ProjectEnvVar.cpp
  src/v20261113/model/DescribeDatabaseBindingsResponse.cpp
  src/v20261113/model/ProjectFilter.cpp
  src/v20261113/model/BindDatabaseRequest.cpp
  src/v20261113/model/OwnershipVerification.cpp
  src/v20261113/model/CloudFunctionMetricsData.cpp
  src/v20261113/model/ExecuteDatabaseStatementRequest.cpp
  src/v20261113/model/DescribeZoneL7AnalysisDataRequest.cpp
  src/v20261113/model/Regions.cpp
  src/v20261113/model/DescribeProjectsRequest.cpp
  src/v20261113/model/GroupedTypeValueItem.cpp
  src/v20261113/model/DescribeProjectsResponse.cpp
  src/v20261113/model/CreateEventSubscriptionsRequest.cpp
  src/v20261113/model/Database.cpp
  src/v20261113/model/ModifyProjectResponse.cpp
  src/v20261113/model/Deployment.cpp
  src/v20261113/model/AnalysisFilter.cpp
  src/v20261113/model/HstsConfig.cpp
  src/v20261113/model/DescribeDeploymentLogRequest.cpp
  src/v20261113/model/DescribeDeploymentLogResponse.cpp
  src/v20261113/model/BlobStoragePoint.cpp
  src/v20261113/model/DescribeZoneCustomDomainsResponse.cpp
  src/v20261113/model/ModifyProjectRequest.cpp
  src/v20261113/model/ModifyZoneCustomDomainEnvResponse.cpp
  src/v20261113/model/DatabaseFilter.cpp
  src/v20261113/model/DescribeBlobStatsRequest.cpp
  src/v20261113/model/CloudFunctionProjectRequestCountData.cpp
  src/v20261113/model/RevealDatabaseCredentialResponse.cpp
  src/v20261113/model/DescribeTimingFunctionRequestCountDataRequest.cpp
  src/v20261113/model/DescribeDeploymentsResponse.cpp
  src/v20261113/model/EnvironmentVariableInput.cpp
  src/v20261113/model/DescribeZoneCustomDomainsRequest.cpp
  src/v20261113/model/DescribeProjectEnvsRequest.cpp
  src/v20261113/model/DescribeAgentMetricsByZoneResponse.cpp
  src/v20261113/model/DescribeDatabaseDetailResponse.cpp
  src/v20261113/model/DescribeEventSubscriptionsResponse.cpp
  src/v20261113/model/DescribeTimingL7StatusCategoryDataRequest.cpp
  src/v20261113/model/ModifyEnvironmentResponse.cpp
  src/v20261113/model/UnbindDatabaseResponse.cpp
  src/v20261113/model/DescribeCloudFunctionProjectRequestCountResponse.cpp
  src/v20261113/model/EnvVar.cpp
  src/v20261113/model/DeploymentFilter.cpp
  src/v20261113/model/DeleteTokensResponse.cpp
  )

set(makers_include
    include/tencentcloud/makers
  )

add_library(makers ${LIB_TYPE}
  ${makers_public_header}
  ${makers_public_header_model}
  ${makers_src})

set_target_properties(makers
  PROPERTIES
  LINKER_LANGUAGE CXX
  ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib
  LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib
  RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin
  OUTPUT_NAME ${TARGET_OUTPUT_NAME_PREFIX}makers
  )

target_include_directories(makers
  PRIVATE include
    ${CMAKE_SOURCE_DIR}/core/include
  )
target_link_libraries(makers
  core)

#install(FILES ${makers_public_header}
#  DESTINATION ${CMAKE_INSTALL_INCLUDEDIR}/tencentcloud/makers/v20261113)
#install(FILES ${makers_public_header_model}
#  DESTINATION ${CMAKE_INSTALL_INCLUDEDIR}/tencentcloud/makers/v20261113/model)
install(DIRECTORY ${makers_include}
  DESTINATION ${CMAKE_INSTALL_INCLUDEDIR}/tencentcloud)

install(TARGETS makers
  ARCHIVE DESTINATION ${CMAKE_INSTALL_LIBDIR}
  LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
  RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
  )
