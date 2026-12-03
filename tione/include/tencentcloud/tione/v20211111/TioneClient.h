/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef TENCENTCLOUD_TIONE_V20211111_TIONECLIENT_H_
#define TENCENTCLOUD_TIONE_V20211111_TIONECLIENT_H_

#include <functional>
#include <future>
#include <tencentcloud/core/AbstractClient.h>
#include <tencentcloud/core/Credential.h>
#include <tencentcloud/core/profile/ClientProfile.h>
#include <tencentcloud/core/AsyncCallerContext.h>
#include <tencentcloud/tione/v20211111/model/ChatCompletionRequest.h>
#include <tencentcloud/tione/v20211111/model/ChatCompletionResponse.h>
#include <tencentcloud/tione/v20211111/model/CreateAggregatedMetricConfigRequest.h>
#include <tencentcloud/tione/v20211111/model/CreateAggregatedMetricConfigResponse.h>
#include <tencentcloud/tione/v20211111/model/CreateBaselineRequest.h>
#include <tencentcloud/tione/v20211111/model/CreateBaselineResponse.h>
#include <tencentcloud/tione/v20211111/model/CreateDataSourceRequest.h>
#include <tencentcloud/tione/v20211111/model/CreateDataSourceResponse.h>
#include <tencentcloud/tione/v20211111/model/CreateDatasetRequest.h>
#include <tencentcloud/tione/v20211111/model/CreateDatasetResponse.h>
#include <tencentcloud/tione/v20211111/model/CreateEvaluationCustomSpecRequest.h>
#include <tencentcloud/tione/v20211111/model/CreateEvaluationCustomSpecResponse.h>
#include <tencentcloud/tione/v20211111/model/CreateEvaluationDatasetMetricsRequest.h>
#include <tencentcloud/tione/v20211111/model/CreateEvaluationDatasetMetricsResponse.h>
#include <tencentcloud/tione/v20211111/model/CreateEvaluationJudgeTemplateRequest.h>
#include <tencentcloud/tione/v20211111/model/CreateEvaluationJudgeTemplateResponse.h>
#include <tencentcloud/tione/v20211111/model/CreateEvaluationModelInfoRequest.h>
#include <tencentcloud/tione/v20211111/model/CreateEvaluationModelInfoResponse.h>
#include <tencentcloud/tione/v20211111/model/CreateEvaluationSetRequest.h>
#include <tencentcloud/tione/v20211111/model/CreateEvaluationSetResponse.h>
#include <tencentcloud/tione/v20211111/model/CreateEvaluationTemplateRequest.h>
#include <tencentcloud/tione/v20211111/model/CreateEvaluationTemplateResponse.h>
#include <tencentcloud/tione/v20211111/model/CreateExportRequest.h>
#include <tencentcloud/tione/v20211111/model/CreateExportResponse.h>
#include <tencentcloud/tione/v20211111/model/CreateModelServiceRequest.h>
#include <tencentcloud/tione/v20211111/model/CreateModelServiceResponse.h>
#include <tencentcloud/tione/v20211111/model/CreateModelServiceAuthTokenRequest.h>
#include <tencentcloud/tione/v20211111/model/CreateModelServiceAuthTokenResponse.h>
#include <tencentcloud/tione/v20211111/model/CreateMountLimitRequest.h>
#include <tencentcloud/tione/v20211111/model/CreateMountLimitResponse.h>
#include <tencentcloud/tione/v20211111/model/CreateNotebookRequest.h>
#include <tencentcloud/tione/v20211111/model/CreateNotebookResponse.h>
#include <tencentcloud/tione/v20211111/model/CreateNotebookImageRequest.h>
#include <tencentcloud/tione/v20211111/model/CreateNotebookImageResponse.h>
#include <tencentcloud/tione/v20211111/model/CreateObjectiveEvaluationRequest.h>
#include <tencentcloud/tione/v20211111/model/CreateObjectiveEvaluationResponse.h>
#include <tencentcloud/tione/v20211111/model/CreateObjectiveEvaluationDraftRequest.h>
#include <tencentcloud/tione/v20211111/model/CreateObjectiveEvaluationDraftResponse.h>
#include <tencentcloud/tione/v20211111/model/CreatePerformanceEvaluationRequest.h>
#include <tencentcloud/tione/v20211111/model/CreatePerformanceEvaluationResponse.h>
#include <tencentcloud/tione/v20211111/model/CreatePresignedNotebookUrlRequest.h>
#include <tencentcloud/tione/v20211111/model/CreatePresignedNotebookUrlResponse.h>
#include <tencentcloud/tione/v20211111/model/CreateRoleRequest.h>
#include <tencentcloud/tione/v20211111/model/CreateRoleResponse.h>
#include <tencentcloud/tione/v20211111/model/CreateSubjectiveEvaluationRequest.h>
#include <tencentcloud/tione/v20211111/model/CreateSubjectiveEvaluationResponse.h>
#include <tencentcloud/tione/v20211111/model/CreateTrainingModelRequest.h>
#include <tencentcloud/tione/v20211111/model/CreateTrainingModelResponse.h>
#include <tencentcloud/tione/v20211111/model/CreateTrainingTaskRequest.h>
#include <tencentcloud/tione/v20211111/model/CreateTrainingTaskResponse.h>
#include <tencentcloud/tione/v20211111/model/DeleteAggregatedMetricConfigRequest.h>
#include <tencentcloud/tione/v20211111/model/DeleteAggregatedMetricConfigResponse.h>
#include <tencentcloud/tione/v20211111/model/DeleteBaselineRequest.h>
#include <tencentcloud/tione/v20211111/model/DeleteBaselineResponse.h>
#include <tencentcloud/tione/v20211111/model/DeleteDataSourceRequest.h>
#include <tencentcloud/tione/v20211111/model/DeleteDataSourceResponse.h>
#include <tencentcloud/tione/v20211111/model/DeleteDatasetRequest.h>
#include <tencentcloud/tione/v20211111/model/DeleteDatasetResponse.h>
#include <tencentcloud/tione/v20211111/model/DeleteEvaluationCustomSpecRequest.h>
#include <tencentcloud/tione/v20211111/model/DeleteEvaluationCustomSpecResponse.h>
#include <tencentcloud/tione/v20211111/model/DeleteEvaluationJudgeTemplateRequest.h>
#include <tencentcloud/tione/v20211111/model/DeleteEvaluationJudgeTemplateResponse.h>
#include <tencentcloud/tione/v20211111/model/DeleteEvaluationModelInfoRequest.h>
#include <tencentcloud/tione/v20211111/model/DeleteEvaluationModelInfoResponse.h>
#include <tencentcloud/tione/v20211111/model/DeleteEvaluationSetRequest.h>
#include <tencentcloud/tione/v20211111/model/DeleteEvaluationSetResponse.h>
#include <tencentcloud/tione/v20211111/model/DeleteEvaluationTemplateRequest.h>
#include <tencentcloud/tione/v20211111/model/DeleteEvaluationTemplateResponse.h>
#include <tencentcloud/tione/v20211111/model/DeleteExportRequest.h>
#include <tencentcloud/tione/v20211111/model/DeleteExportResponse.h>
#include <tencentcloud/tione/v20211111/model/DeleteModelServiceRequest.h>
#include <tencentcloud/tione/v20211111/model/DeleteModelServiceResponse.h>
#include <tencentcloud/tione/v20211111/model/DeleteModelServiceAuthTokenRequest.h>
#include <tencentcloud/tione/v20211111/model/DeleteModelServiceAuthTokenResponse.h>
#include <tencentcloud/tione/v20211111/model/DeleteModelServiceGroupRequest.h>
#include <tencentcloud/tione/v20211111/model/DeleteModelServiceGroupResponse.h>
#include <tencentcloud/tione/v20211111/model/DeleteMountLimitRequest.h>
#include <tencentcloud/tione/v20211111/model/DeleteMountLimitResponse.h>
#include <tencentcloud/tione/v20211111/model/DeleteNotebookRequest.h>
#include <tencentcloud/tione/v20211111/model/DeleteNotebookResponse.h>
#include <tencentcloud/tione/v20211111/model/DeleteObjectiveEvaluationRequest.h>
#include <tencentcloud/tione/v20211111/model/DeleteObjectiveEvaluationResponse.h>
#include <tencentcloud/tione/v20211111/model/DeletePerformanceEvaluationRequest.h>
#include <tencentcloud/tione/v20211111/model/DeletePerformanceEvaluationResponse.h>
#include <tencentcloud/tione/v20211111/model/DeleteRoleRequest.h>
#include <tencentcloud/tione/v20211111/model/DeleteRoleResponse.h>
#include <tencentcloud/tione/v20211111/model/DeleteSubjectiveEvaluationRequest.h>
#include <tencentcloud/tione/v20211111/model/DeleteSubjectiveEvaluationResponse.h>
#include <tencentcloud/tione/v20211111/model/DeleteTrainingModelRequest.h>
#include <tencentcloud/tione/v20211111/model/DeleteTrainingModelResponse.h>
#include <tencentcloud/tione/v20211111/model/DeleteTrainingModelVersionRequest.h>
#include <tencentcloud/tione/v20211111/model/DeleteTrainingModelVersionResponse.h>
#include <tencentcloud/tione/v20211111/model/DeleteTrainingTaskRequest.h>
#include <tencentcloud/tione/v20211111/model/DeleteTrainingTaskResponse.h>
#include <tencentcloud/tione/v20211111/model/DeleteUploadedAggregatedMetricsFileRequest.h>
#include <tencentcloud/tione/v20211111/model/DeleteUploadedAggregatedMetricsFileResponse.h>
#include <tencentcloud/tione/v20211111/model/DeleteUploadedDatasetMetricsFileRequest.h>
#include <tencentcloud/tione/v20211111/model/DeleteUploadedDatasetMetricsFileResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeAccessRulesRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeAccessRulesResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeAggregatedMetricConfigsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeAggregatedMetricConfigsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeAggregatedMetricsFilesCredentialRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeAggregatedMetricsFilesCredentialResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeAggregatedMetricsOutputFileRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeAggregatedMetricsOutputFileResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeAnnotatedTaskListRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeAnnotatedTaskListResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeBaselineComparisonDataRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeBaselineComparisonDataResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeBaselineComparisonOverviewRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeBaselineComparisonOverviewResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeBaselineListRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeBaselineListResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeBillingResourceGroupRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeBillingResourceGroupResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeBillingResourceGroupAttachedWorkspacesRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeBillingResourceGroupAttachedWorkspacesResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeBillingResourceGroupsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeBillingResourceGroupsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeBillingResourceInstanceRunningJobsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeBillingResourceInstanceRunningJobsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeBillingSpecsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeBillingSpecsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeBillingSpecsPriceRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeBillingSpecsPriceResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeBuildInImagesRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeBuildInImagesResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeComparisonResultsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeComparisonResultsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeComparisonsOutputsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeComparisonsOutputsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeCrossAccountLogHistogramRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeCrossAccountLogHistogramResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeCrossAccountLogsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeCrossAccountLogsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeCrossAccountLogsetsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeCrossAccountLogsetsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeCrossAccountTopicsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeCrossAccountTopicsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeDataSourceRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeDataSourceResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeDataSourcesRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeDataSourcesResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeDatasetMetricsFilesCredentialRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeDatasetMetricsFilesCredentialResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeDatasetsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeDatasetsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationBuiltInDatasetsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationBuiltInDatasetsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationComparisonContextRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationComparisonContextResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationComparisonModelListRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationComparisonModelListResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationComparisonResultsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationComparisonResultsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationCustomSpecListRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationCustomSpecListResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationDatasetMetricsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationDatasetMetricsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationJudgeAdjustmentAsyncResponseRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationJudgeAdjustmentAsyncResponseResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationJudgeAdjustmentAsyncScoreRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationJudgeAdjustmentAsyncScoreResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationJudgeAdjustmentResponseRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationJudgeAdjustmentResponseResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationJudgeAdjustmentScoreRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationJudgeAdjustmentScoreResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationJudgeTemplateContentRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationJudgeTemplateContentResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationJudgeTemplateListRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationJudgeTemplateListResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationModelInfoListRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationModelInfoListResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationPathNameRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationPathNameResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationSetListRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationSetListResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationSummariesRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationSummariesResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationTemplateListRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationTemplateListResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationsMetricsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeEvaluationsMetricsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeEventsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeEventsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeExportRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeExportResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeInferTemplatesRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeInferTemplatesResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeJudgeTemplateHintsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeJudgeTemplateHintsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeJudgedDatumRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeJudgedDatumResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeJudgedDatumScoringDetailRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeJudgedDatumScoringDetailResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeLLMAPIConnectivityRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeLLMAPIConnectivityResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeLatestComparisonEvaluationsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeLatestComparisonEvaluationsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeLogsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeLogsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeModelAccelerateTaskRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeModelAccelerateTaskResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeModelAccelerateVersionsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeModelAccelerateVersionsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeModelServiceRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeModelServiceResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeModelServiceCallInfoRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeModelServiceCallInfoResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeModelServiceGroupRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeModelServiceGroupResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeModelServiceGroupsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeModelServiceGroupsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeModelServiceHotUpdatedRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeModelServiceHotUpdatedResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeMountInstanceRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeMountInstanceResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeMountInstancesRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeMountInstancesResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeMountLimitsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeMountLimitsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeNotebookRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeNotebookResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeNotebooksRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeNotebooksResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeObjectiveEvaluationRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeObjectiveEvaluationResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeObjectiveEvaluationDraftRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeObjectiveEvaluationDraftResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeObjectiveEvaluationMetricsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeObjectiveEvaluationMetricsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeObjectiveEvaluationOutputsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeObjectiveEvaluationOutputsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeObjectiveEvaluationProgressRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeObjectiveEvaluationProgressResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeObjectiveEvaluationReuseCandidatesRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeObjectiveEvaluationReuseCandidatesResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeObjectiveEvaluationsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeObjectiveEvaluationsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribePerformanceEvaluationRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribePerformanceEvaluationResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribePerformanceEvaluationListRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribePerformanceEvaluationListResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribePerformanceEvaluationMetricsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribePerformanceEvaluationMetricsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribePerformanceEvaluationOutputsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribePerformanceEvaluationOutputsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribePerformanceEvaluationReuseCandidatesRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribePerformanceEvaluationReuseCandidatesResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribePlatformImagesRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribePlatformImagesResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribePresetImageListRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribePresetImageListResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribePublicAlgoVersionListRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribePublicAlgoVersionListResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeRoleRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeRoleResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeRoleUsersRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeRoleUsersResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeRolesRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeRolesResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeScoringDetailRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeScoringDetailResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeSubAccountLinuxUserInfosRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeSubAccountLinuxUserInfosResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeSubjectiveEvaluationRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeSubjectiveEvaluationResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeSubjectiveEvaluationOutputsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeSubjectiveEvaluationOutputsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeSubjectiveEvaluationProgressRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeSubjectiveEvaluationProgressResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeSubjectiveEvaluationsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeSubjectiveEvaluationsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeTrainingModelVersionRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeTrainingModelVersionResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeTrainingModelVersionsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeTrainingModelVersionsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeTrainingTaskRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeTrainingTaskResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeTrainingTaskPodUrlRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeTrainingTaskPodUrlResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeTrainingTaskPodsRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeTrainingTaskPodsResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeTrainingTasksRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeTrainingTasksResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeUploadedAggregatedMetricsConfigRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeUploadedAggregatedMetricsConfigResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeUploadedAggregatedMetricsFilesRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeUploadedAggregatedMetricsFilesResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeUploadedDatasetMetricsConfigRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeUploadedDatasetMetricsConfigResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeUploadedDatasetMetricsFilesRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeUploadedDatasetMetricsFilesResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeWorkspaceRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeWorkspaceResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeWorkspaceMembersRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeWorkspaceMembersResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeWorkspaceQuotaUsageRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeWorkspaceQuotaUsageResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeWorkspaceQuotasRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeWorkspaceQuotasResponse.h>
#include <tencentcloud/tione/v20211111/model/DescribeWorkspacesRequest.h>
#include <tencentcloud/tione/v20211111/model/DescribeWorkspacesResponse.h>
#include <tencentcloud/tione/v20211111/model/EnableTrainingTaskClsConfigRequest.h>
#include <tencentcloud/tione/v20211111/model/EnableTrainingTaskClsConfigResponse.h>
#include <tencentcloud/tione/v20211111/model/ModifyBaselineRequest.h>
#include <tencentcloud/tione/v20211111/model/ModifyBaselineResponse.h>
#include <tencentcloud/tione/v20211111/model/ModifyEvaluationModelInfoRequest.h>
#include <tencentcloud/tione/v20211111/model/ModifyEvaluationModelInfoResponse.h>
#include <tencentcloud/tione/v20211111/model/ModifyEvaluationSetRequest.h>
#include <tencentcloud/tione/v20211111/model/ModifyEvaluationSetResponse.h>
#include <tencentcloud/tione/v20211111/model/ModifyEvaluationTemplateRequest.h>
#include <tencentcloud/tione/v20211111/model/ModifyEvaluationTemplateResponse.h>
#include <tencentcloud/tione/v20211111/model/ModifyModelServiceRequest.h>
#include <tencentcloud/tione/v20211111/model/ModifyModelServiceResponse.h>
#include <tencentcloud/tione/v20211111/model/ModifyModelServiceAuthTokenRequest.h>
#include <tencentcloud/tione/v20211111/model/ModifyModelServiceAuthTokenResponse.h>
#include <tencentcloud/tione/v20211111/model/ModifyModelServiceAuthorizationRequest.h>
#include <tencentcloud/tione/v20211111/model/ModifyModelServiceAuthorizationResponse.h>
#include <tencentcloud/tione/v20211111/model/ModifyNotebookRequest.h>
#include <tencentcloud/tione/v20211111/model/ModifyNotebookResponse.h>
#include <tencentcloud/tione/v20211111/model/ModifyNotebookTagsRequest.h>
#include <tencentcloud/tione/v20211111/model/ModifyNotebookTagsResponse.h>
#include <tencentcloud/tione/v20211111/model/ModifyObjectiveEvaluationRequest.h>
#include <tencentcloud/tione/v20211111/model/ModifyObjectiveEvaluationResponse.h>
#include <tencentcloud/tione/v20211111/model/ModifyObjectiveEvaluationMetricsWeightsRequest.h>
#include <tencentcloud/tione/v20211111/model/ModifyObjectiveEvaluationMetricsWeightsResponse.h>
#include <tencentcloud/tione/v20211111/model/ModifyObjectiveEvaluationNameRequest.h>
#include <tencentcloud/tione/v20211111/model/ModifyObjectiveEvaluationNameResponse.h>
#include <tencentcloud/tione/v20211111/model/ModifyObjevalTagsRequest.h>
#include <tencentcloud/tione/v20211111/model/ModifyObjevalTagsResponse.h>
#include <tencentcloud/tione/v20211111/model/ModifyPerformanceEvaluationRequest.h>
#include <tencentcloud/tione/v20211111/model/ModifyPerformanceEvaluationResponse.h>
#include <tencentcloud/tione/v20211111/model/ModifyPerformanceEvaluationConclusionConfigRequest.h>
#include <tencentcloud/tione/v20211111/model/ModifyPerformanceEvaluationConclusionConfigResponse.h>
#include <tencentcloud/tione/v20211111/model/ModifyRoleRequest.h>
#include <tencentcloud/tione/v20211111/model/ModifyRoleResponse.h>
#include <tencentcloud/tione/v20211111/model/ModifyRoleAccessRulesRequest.h>
#include <tencentcloud/tione/v20211111/model/ModifyRoleAccessRulesResponse.h>
#include <tencentcloud/tione/v20211111/model/ModifyRoleUserGrantRequest.h>
#include <tencentcloud/tione/v20211111/model/ModifyRoleUserGrantResponse.h>
#include <tencentcloud/tione/v20211111/model/ModifyServiceGroupWeightsRequest.h>
#include <tencentcloud/tione/v20211111/model/ModifyServiceGroupWeightsResponse.h>
#include <tencentcloud/tione/v20211111/model/ModifySubevalTagsRequest.h>
#include <tencentcloud/tione/v20211111/model/ModifySubevalTagsResponse.h>
#include <tencentcloud/tione/v20211111/model/ModifySubjectiveEvaluationRequest.h>
#include <tencentcloud/tione/v20211111/model/ModifySubjectiveEvaluationResponse.h>
#include <tencentcloud/tione/v20211111/model/ModifySubjectiveEvaluationNameRequest.h>
#include <tencentcloud/tione/v20211111/model/ModifySubjectiveEvaluationNameResponse.h>
#include <tencentcloud/tione/v20211111/model/ModifyTrainingTaskSchedulingPolicyRequest.h>
#include <tencentcloud/tione/v20211111/model/ModifyTrainingTaskSchedulingPolicyResponse.h>
#include <tencentcloud/tione/v20211111/model/ModifyUserGrantRequest.h>
#include <tencentcloud/tione/v20211111/model/ModifyUserGrantResponse.h>
#include <tencentcloud/tione/v20211111/model/ModifyWorkspaceMembersRequest.h>
#include <tencentcloud/tione/v20211111/model/ModifyWorkspaceMembersResponse.h>
#include <tencentcloud/tione/v20211111/model/PushTrainingMetricsRequest.h>
#include <tencentcloud/tione/v20211111/model/PushTrainingMetricsResponse.h>
#include <tencentcloud/tione/v20211111/model/StartNotebookRequest.h>
#include <tencentcloud/tione/v20211111/model/StartNotebookResponse.h>
#include <tencentcloud/tione/v20211111/model/StartTrainingTaskRequest.h>
#include <tencentcloud/tione/v20211111/model/StartTrainingTaskResponse.h>
#include <tencentcloud/tione/v20211111/model/StopModelAccelerateTaskRequest.h>
#include <tencentcloud/tione/v20211111/model/StopModelAccelerateTaskResponse.h>
#include <tencentcloud/tione/v20211111/model/StopNotebookRequest.h>
#include <tencentcloud/tione/v20211111/model/StopNotebookResponse.h>
#include <tencentcloud/tione/v20211111/model/StopObjectiveEvaluationRequest.h>
#include <tencentcloud/tione/v20211111/model/StopObjectiveEvaluationResponse.h>
#include <tencentcloud/tione/v20211111/model/StopPerformanceEvaluationRequest.h>
#include <tencentcloud/tione/v20211111/model/StopPerformanceEvaluationResponse.h>
#include <tencentcloud/tione/v20211111/model/StopSubjectiveEvaluationRequest.h>
#include <tencentcloud/tione/v20211111/model/StopSubjectiveEvaluationResponse.h>
#include <tencentcloud/tione/v20211111/model/StopTrainingTaskRequest.h>
#include <tencentcloud/tione/v20211111/model/StopTrainingTaskResponse.h>
#include <tencentcloud/tione/v20211111/model/SubmitEvaluationScoreRequest.h>
#include <tencentcloud/tione/v20211111/model/SubmitEvaluationScoreResponse.h>
#include <tencentcloud/tione/v20211111/model/UpdateDataSourceRequest.h>
#include <tencentcloud/tione/v20211111/model/UpdateDataSourceResponse.h>
#include <tencentcloud/tione/v20211111/model/UpdateMountLimitRequest.h>
#include <tencentcloud/tione/v20211111/model/UpdateMountLimitResponse.h>
#include <tencentcloud/tione/v20211111/model/UpdateSubAccountLinuxUserInfoRequest.h>
#include <tencentcloud/tione/v20211111/model/UpdateSubAccountLinuxUserInfoResponse.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            class TioneClient : public AbstractClient
            {
            public:
                TioneClient(const Credential &credential, const std::string &region);
                TioneClient(const Credential &credential, const std::string &region, const ClientProfile &profile);

                typedef Outcome<Core::Error, Model::ChatCompletionResponse> ChatCompletionOutcome;
                typedef std::future<ChatCompletionOutcome> ChatCompletionOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::ChatCompletionRequest&, ChatCompletionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ChatCompletionAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateAggregatedMetricConfigResponse> CreateAggregatedMetricConfigOutcome;
                typedef std::future<CreateAggregatedMetricConfigOutcome> CreateAggregatedMetricConfigOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::CreateAggregatedMetricConfigRequest&, CreateAggregatedMetricConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateAggregatedMetricConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateBaselineResponse> CreateBaselineOutcome;
                typedef std::future<CreateBaselineOutcome> CreateBaselineOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::CreateBaselineRequest&, CreateBaselineOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateBaselineAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateDataSourceResponse> CreateDataSourceOutcome;
                typedef std::future<CreateDataSourceOutcome> CreateDataSourceOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::CreateDataSourceRequest&, CreateDataSourceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateDataSourceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateDatasetResponse> CreateDatasetOutcome;
                typedef std::future<CreateDatasetOutcome> CreateDatasetOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::CreateDatasetRequest&, CreateDatasetOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateDatasetAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateEvaluationCustomSpecResponse> CreateEvaluationCustomSpecOutcome;
                typedef std::future<CreateEvaluationCustomSpecOutcome> CreateEvaluationCustomSpecOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::CreateEvaluationCustomSpecRequest&, CreateEvaluationCustomSpecOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateEvaluationCustomSpecAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateEvaluationDatasetMetricsResponse> CreateEvaluationDatasetMetricsOutcome;
                typedef std::future<CreateEvaluationDatasetMetricsOutcome> CreateEvaluationDatasetMetricsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::CreateEvaluationDatasetMetricsRequest&, CreateEvaluationDatasetMetricsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateEvaluationDatasetMetricsAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateEvaluationJudgeTemplateResponse> CreateEvaluationJudgeTemplateOutcome;
                typedef std::future<CreateEvaluationJudgeTemplateOutcome> CreateEvaluationJudgeTemplateOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::CreateEvaluationJudgeTemplateRequest&, CreateEvaluationJudgeTemplateOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateEvaluationJudgeTemplateAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateEvaluationModelInfoResponse> CreateEvaluationModelInfoOutcome;
                typedef std::future<CreateEvaluationModelInfoOutcome> CreateEvaluationModelInfoOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::CreateEvaluationModelInfoRequest&, CreateEvaluationModelInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateEvaluationModelInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateEvaluationSetResponse> CreateEvaluationSetOutcome;
                typedef std::future<CreateEvaluationSetOutcome> CreateEvaluationSetOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::CreateEvaluationSetRequest&, CreateEvaluationSetOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateEvaluationSetAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateEvaluationTemplateResponse> CreateEvaluationTemplateOutcome;
                typedef std::future<CreateEvaluationTemplateOutcome> CreateEvaluationTemplateOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::CreateEvaluationTemplateRequest&, CreateEvaluationTemplateOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateEvaluationTemplateAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateExportResponse> CreateExportOutcome;
                typedef std::future<CreateExportOutcome> CreateExportOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::CreateExportRequest&, CreateExportOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateExportAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateModelServiceResponse> CreateModelServiceOutcome;
                typedef std::future<CreateModelServiceOutcome> CreateModelServiceOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::CreateModelServiceRequest&, CreateModelServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateModelServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateModelServiceAuthTokenResponse> CreateModelServiceAuthTokenOutcome;
                typedef std::future<CreateModelServiceAuthTokenOutcome> CreateModelServiceAuthTokenOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::CreateModelServiceAuthTokenRequest&, CreateModelServiceAuthTokenOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateModelServiceAuthTokenAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateMountLimitResponse> CreateMountLimitOutcome;
                typedef std::future<CreateMountLimitOutcome> CreateMountLimitOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::CreateMountLimitRequest&, CreateMountLimitOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateMountLimitAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateNotebookResponse> CreateNotebookOutcome;
                typedef std::future<CreateNotebookOutcome> CreateNotebookOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::CreateNotebookRequest&, CreateNotebookOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateNotebookAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateNotebookImageResponse> CreateNotebookImageOutcome;
                typedef std::future<CreateNotebookImageOutcome> CreateNotebookImageOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::CreateNotebookImageRequest&, CreateNotebookImageOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateNotebookImageAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateObjectiveEvaluationResponse> CreateObjectiveEvaluationOutcome;
                typedef std::future<CreateObjectiveEvaluationOutcome> CreateObjectiveEvaluationOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::CreateObjectiveEvaluationRequest&, CreateObjectiveEvaluationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateObjectiveEvaluationAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateObjectiveEvaluationDraftResponse> CreateObjectiveEvaluationDraftOutcome;
                typedef std::future<CreateObjectiveEvaluationDraftOutcome> CreateObjectiveEvaluationDraftOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::CreateObjectiveEvaluationDraftRequest&, CreateObjectiveEvaluationDraftOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateObjectiveEvaluationDraftAsyncHandler;
                typedef Outcome<Core::Error, Model::CreatePerformanceEvaluationResponse> CreatePerformanceEvaluationOutcome;
                typedef std::future<CreatePerformanceEvaluationOutcome> CreatePerformanceEvaluationOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::CreatePerformanceEvaluationRequest&, CreatePerformanceEvaluationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreatePerformanceEvaluationAsyncHandler;
                typedef Outcome<Core::Error, Model::CreatePresignedNotebookUrlResponse> CreatePresignedNotebookUrlOutcome;
                typedef std::future<CreatePresignedNotebookUrlOutcome> CreatePresignedNotebookUrlOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::CreatePresignedNotebookUrlRequest&, CreatePresignedNotebookUrlOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreatePresignedNotebookUrlAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateRoleResponse> CreateRoleOutcome;
                typedef std::future<CreateRoleOutcome> CreateRoleOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::CreateRoleRequest&, CreateRoleOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateRoleAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateSubjectiveEvaluationResponse> CreateSubjectiveEvaluationOutcome;
                typedef std::future<CreateSubjectiveEvaluationOutcome> CreateSubjectiveEvaluationOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::CreateSubjectiveEvaluationRequest&, CreateSubjectiveEvaluationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateSubjectiveEvaluationAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateTrainingModelResponse> CreateTrainingModelOutcome;
                typedef std::future<CreateTrainingModelOutcome> CreateTrainingModelOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::CreateTrainingModelRequest&, CreateTrainingModelOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateTrainingModelAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateTrainingTaskResponse> CreateTrainingTaskOutcome;
                typedef std::future<CreateTrainingTaskOutcome> CreateTrainingTaskOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::CreateTrainingTaskRequest&, CreateTrainingTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateTrainingTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteAggregatedMetricConfigResponse> DeleteAggregatedMetricConfigOutcome;
                typedef std::future<DeleteAggregatedMetricConfigOutcome> DeleteAggregatedMetricConfigOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DeleteAggregatedMetricConfigRequest&, DeleteAggregatedMetricConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteAggregatedMetricConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteBaselineResponse> DeleteBaselineOutcome;
                typedef std::future<DeleteBaselineOutcome> DeleteBaselineOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DeleteBaselineRequest&, DeleteBaselineOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteBaselineAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteDataSourceResponse> DeleteDataSourceOutcome;
                typedef std::future<DeleteDataSourceOutcome> DeleteDataSourceOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DeleteDataSourceRequest&, DeleteDataSourceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteDataSourceAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteDatasetResponse> DeleteDatasetOutcome;
                typedef std::future<DeleteDatasetOutcome> DeleteDatasetOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DeleteDatasetRequest&, DeleteDatasetOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteDatasetAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteEvaluationCustomSpecResponse> DeleteEvaluationCustomSpecOutcome;
                typedef std::future<DeleteEvaluationCustomSpecOutcome> DeleteEvaluationCustomSpecOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DeleteEvaluationCustomSpecRequest&, DeleteEvaluationCustomSpecOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteEvaluationCustomSpecAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteEvaluationJudgeTemplateResponse> DeleteEvaluationJudgeTemplateOutcome;
                typedef std::future<DeleteEvaluationJudgeTemplateOutcome> DeleteEvaluationJudgeTemplateOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DeleteEvaluationJudgeTemplateRequest&, DeleteEvaluationJudgeTemplateOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteEvaluationJudgeTemplateAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteEvaluationModelInfoResponse> DeleteEvaluationModelInfoOutcome;
                typedef std::future<DeleteEvaluationModelInfoOutcome> DeleteEvaluationModelInfoOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DeleteEvaluationModelInfoRequest&, DeleteEvaluationModelInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteEvaluationModelInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteEvaluationSetResponse> DeleteEvaluationSetOutcome;
                typedef std::future<DeleteEvaluationSetOutcome> DeleteEvaluationSetOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DeleteEvaluationSetRequest&, DeleteEvaluationSetOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteEvaluationSetAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteEvaluationTemplateResponse> DeleteEvaluationTemplateOutcome;
                typedef std::future<DeleteEvaluationTemplateOutcome> DeleteEvaluationTemplateOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DeleteEvaluationTemplateRequest&, DeleteEvaluationTemplateOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteEvaluationTemplateAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteExportResponse> DeleteExportOutcome;
                typedef std::future<DeleteExportOutcome> DeleteExportOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DeleteExportRequest&, DeleteExportOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteExportAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteModelServiceResponse> DeleteModelServiceOutcome;
                typedef std::future<DeleteModelServiceOutcome> DeleteModelServiceOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DeleteModelServiceRequest&, DeleteModelServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteModelServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteModelServiceAuthTokenResponse> DeleteModelServiceAuthTokenOutcome;
                typedef std::future<DeleteModelServiceAuthTokenOutcome> DeleteModelServiceAuthTokenOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DeleteModelServiceAuthTokenRequest&, DeleteModelServiceAuthTokenOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteModelServiceAuthTokenAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteModelServiceGroupResponse> DeleteModelServiceGroupOutcome;
                typedef std::future<DeleteModelServiceGroupOutcome> DeleteModelServiceGroupOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DeleteModelServiceGroupRequest&, DeleteModelServiceGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteModelServiceGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteMountLimitResponse> DeleteMountLimitOutcome;
                typedef std::future<DeleteMountLimitOutcome> DeleteMountLimitOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DeleteMountLimitRequest&, DeleteMountLimitOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteMountLimitAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteNotebookResponse> DeleteNotebookOutcome;
                typedef std::future<DeleteNotebookOutcome> DeleteNotebookOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DeleteNotebookRequest&, DeleteNotebookOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteNotebookAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteObjectiveEvaluationResponse> DeleteObjectiveEvaluationOutcome;
                typedef std::future<DeleteObjectiveEvaluationOutcome> DeleteObjectiveEvaluationOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DeleteObjectiveEvaluationRequest&, DeleteObjectiveEvaluationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteObjectiveEvaluationAsyncHandler;
                typedef Outcome<Core::Error, Model::DeletePerformanceEvaluationResponse> DeletePerformanceEvaluationOutcome;
                typedef std::future<DeletePerformanceEvaluationOutcome> DeletePerformanceEvaluationOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DeletePerformanceEvaluationRequest&, DeletePerformanceEvaluationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeletePerformanceEvaluationAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteRoleResponse> DeleteRoleOutcome;
                typedef std::future<DeleteRoleOutcome> DeleteRoleOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DeleteRoleRequest&, DeleteRoleOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteRoleAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteSubjectiveEvaluationResponse> DeleteSubjectiveEvaluationOutcome;
                typedef std::future<DeleteSubjectiveEvaluationOutcome> DeleteSubjectiveEvaluationOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DeleteSubjectiveEvaluationRequest&, DeleteSubjectiveEvaluationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteSubjectiveEvaluationAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteTrainingModelResponse> DeleteTrainingModelOutcome;
                typedef std::future<DeleteTrainingModelOutcome> DeleteTrainingModelOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DeleteTrainingModelRequest&, DeleteTrainingModelOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteTrainingModelAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteTrainingModelVersionResponse> DeleteTrainingModelVersionOutcome;
                typedef std::future<DeleteTrainingModelVersionOutcome> DeleteTrainingModelVersionOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DeleteTrainingModelVersionRequest&, DeleteTrainingModelVersionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteTrainingModelVersionAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteTrainingTaskResponse> DeleteTrainingTaskOutcome;
                typedef std::future<DeleteTrainingTaskOutcome> DeleteTrainingTaskOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DeleteTrainingTaskRequest&, DeleteTrainingTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteTrainingTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteUploadedAggregatedMetricsFileResponse> DeleteUploadedAggregatedMetricsFileOutcome;
                typedef std::future<DeleteUploadedAggregatedMetricsFileOutcome> DeleteUploadedAggregatedMetricsFileOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DeleteUploadedAggregatedMetricsFileRequest&, DeleteUploadedAggregatedMetricsFileOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteUploadedAggregatedMetricsFileAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteUploadedDatasetMetricsFileResponse> DeleteUploadedDatasetMetricsFileOutcome;
                typedef std::future<DeleteUploadedDatasetMetricsFileOutcome> DeleteUploadedDatasetMetricsFileOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DeleteUploadedDatasetMetricsFileRequest&, DeleteUploadedDatasetMetricsFileOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteUploadedDatasetMetricsFileAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAccessRulesResponse> DescribeAccessRulesOutcome;
                typedef std::future<DescribeAccessRulesOutcome> DescribeAccessRulesOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeAccessRulesRequest&, DescribeAccessRulesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAccessRulesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAggregatedMetricConfigsResponse> DescribeAggregatedMetricConfigsOutcome;
                typedef std::future<DescribeAggregatedMetricConfigsOutcome> DescribeAggregatedMetricConfigsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeAggregatedMetricConfigsRequest&, DescribeAggregatedMetricConfigsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAggregatedMetricConfigsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAggregatedMetricsFilesCredentialResponse> DescribeAggregatedMetricsFilesCredentialOutcome;
                typedef std::future<DescribeAggregatedMetricsFilesCredentialOutcome> DescribeAggregatedMetricsFilesCredentialOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeAggregatedMetricsFilesCredentialRequest&, DescribeAggregatedMetricsFilesCredentialOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAggregatedMetricsFilesCredentialAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAggregatedMetricsOutputFileResponse> DescribeAggregatedMetricsOutputFileOutcome;
                typedef std::future<DescribeAggregatedMetricsOutputFileOutcome> DescribeAggregatedMetricsOutputFileOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeAggregatedMetricsOutputFileRequest&, DescribeAggregatedMetricsOutputFileOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAggregatedMetricsOutputFileAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeAnnotatedTaskListResponse> DescribeAnnotatedTaskListOutcome;
                typedef std::future<DescribeAnnotatedTaskListOutcome> DescribeAnnotatedTaskListOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeAnnotatedTaskListRequest&, DescribeAnnotatedTaskListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeAnnotatedTaskListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeBaselineComparisonDataResponse> DescribeBaselineComparisonDataOutcome;
                typedef std::future<DescribeBaselineComparisonDataOutcome> DescribeBaselineComparisonDataOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeBaselineComparisonDataRequest&, DescribeBaselineComparisonDataOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeBaselineComparisonDataAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeBaselineComparisonOverviewResponse> DescribeBaselineComparisonOverviewOutcome;
                typedef std::future<DescribeBaselineComparisonOverviewOutcome> DescribeBaselineComparisonOverviewOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeBaselineComparisonOverviewRequest&, DescribeBaselineComparisonOverviewOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeBaselineComparisonOverviewAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeBaselineListResponse> DescribeBaselineListOutcome;
                typedef std::future<DescribeBaselineListOutcome> DescribeBaselineListOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeBaselineListRequest&, DescribeBaselineListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeBaselineListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeBillingResourceGroupResponse> DescribeBillingResourceGroupOutcome;
                typedef std::future<DescribeBillingResourceGroupOutcome> DescribeBillingResourceGroupOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeBillingResourceGroupRequest&, DescribeBillingResourceGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeBillingResourceGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeBillingResourceGroupAttachedWorkspacesResponse> DescribeBillingResourceGroupAttachedWorkspacesOutcome;
                typedef std::future<DescribeBillingResourceGroupAttachedWorkspacesOutcome> DescribeBillingResourceGroupAttachedWorkspacesOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeBillingResourceGroupAttachedWorkspacesRequest&, DescribeBillingResourceGroupAttachedWorkspacesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeBillingResourceGroupAttachedWorkspacesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeBillingResourceGroupsResponse> DescribeBillingResourceGroupsOutcome;
                typedef std::future<DescribeBillingResourceGroupsOutcome> DescribeBillingResourceGroupsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeBillingResourceGroupsRequest&, DescribeBillingResourceGroupsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeBillingResourceGroupsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeBillingResourceInstanceRunningJobsResponse> DescribeBillingResourceInstanceRunningJobsOutcome;
                typedef std::future<DescribeBillingResourceInstanceRunningJobsOutcome> DescribeBillingResourceInstanceRunningJobsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeBillingResourceInstanceRunningJobsRequest&, DescribeBillingResourceInstanceRunningJobsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeBillingResourceInstanceRunningJobsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeBillingSpecsResponse> DescribeBillingSpecsOutcome;
                typedef std::future<DescribeBillingSpecsOutcome> DescribeBillingSpecsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeBillingSpecsRequest&, DescribeBillingSpecsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeBillingSpecsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeBillingSpecsPriceResponse> DescribeBillingSpecsPriceOutcome;
                typedef std::future<DescribeBillingSpecsPriceOutcome> DescribeBillingSpecsPriceOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeBillingSpecsPriceRequest&, DescribeBillingSpecsPriceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeBillingSpecsPriceAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeBuildInImagesResponse> DescribeBuildInImagesOutcome;
                typedef std::future<DescribeBuildInImagesOutcome> DescribeBuildInImagesOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeBuildInImagesRequest&, DescribeBuildInImagesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeBuildInImagesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeComparisonResultsResponse> DescribeComparisonResultsOutcome;
                typedef std::future<DescribeComparisonResultsOutcome> DescribeComparisonResultsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeComparisonResultsRequest&, DescribeComparisonResultsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeComparisonResultsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeComparisonsOutputsResponse> DescribeComparisonsOutputsOutcome;
                typedef std::future<DescribeComparisonsOutputsOutcome> DescribeComparisonsOutputsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeComparisonsOutputsRequest&, DescribeComparisonsOutputsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeComparisonsOutputsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCrossAccountLogHistogramResponse> DescribeCrossAccountLogHistogramOutcome;
                typedef std::future<DescribeCrossAccountLogHistogramOutcome> DescribeCrossAccountLogHistogramOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeCrossAccountLogHistogramRequest&, DescribeCrossAccountLogHistogramOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCrossAccountLogHistogramAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCrossAccountLogsResponse> DescribeCrossAccountLogsOutcome;
                typedef std::future<DescribeCrossAccountLogsOutcome> DescribeCrossAccountLogsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeCrossAccountLogsRequest&, DescribeCrossAccountLogsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCrossAccountLogsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCrossAccountLogsetsResponse> DescribeCrossAccountLogsetsOutcome;
                typedef std::future<DescribeCrossAccountLogsetsOutcome> DescribeCrossAccountLogsetsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeCrossAccountLogsetsRequest&, DescribeCrossAccountLogsetsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCrossAccountLogsetsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeCrossAccountTopicsResponse> DescribeCrossAccountTopicsOutcome;
                typedef std::future<DescribeCrossAccountTopicsOutcome> DescribeCrossAccountTopicsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeCrossAccountTopicsRequest&, DescribeCrossAccountTopicsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeCrossAccountTopicsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDataSourceResponse> DescribeDataSourceOutcome;
                typedef std::future<DescribeDataSourceOutcome> DescribeDataSourceOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeDataSourceRequest&, DescribeDataSourceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDataSourceAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDataSourcesResponse> DescribeDataSourcesOutcome;
                typedef std::future<DescribeDataSourcesOutcome> DescribeDataSourcesOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeDataSourcesRequest&, DescribeDataSourcesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDataSourcesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDatasetMetricsFilesCredentialResponse> DescribeDatasetMetricsFilesCredentialOutcome;
                typedef std::future<DescribeDatasetMetricsFilesCredentialOutcome> DescribeDatasetMetricsFilesCredentialOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeDatasetMetricsFilesCredentialRequest&, DescribeDatasetMetricsFilesCredentialOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDatasetMetricsFilesCredentialAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDatasetsResponse> DescribeDatasetsOutcome;
                typedef std::future<DescribeDatasetsOutcome> DescribeDatasetsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeDatasetsRequest&, DescribeDatasetsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDatasetsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEvaluationBuiltInDatasetsResponse> DescribeEvaluationBuiltInDatasetsOutcome;
                typedef std::future<DescribeEvaluationBuiltInDatasetsOutcome> DescribeEvaluationBuiltInDatasetsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeEvaluationBuiltInDatasetsRequest&, DescribeEvaluationBuiltInDatasetsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEvaluationBuiltInDatasetsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEvaluationComparisonContextResponse> DescribeEvaluationComparisonContextOutcome;
                typedef std::future<DescribeEvaluationComparisonContextOutcome> DescribeEvaluationComparisonContextOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeEvaluationComparisonContextRequest&, DescribeEvaluationComparisonContextOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEvaluationComparisonContextAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEvaluationComparisonModelListResponse> DescribeEvaluationComparisonModelListOutcome;
                typedef std::future<DescribeEvaluationComparisonModelListOutcome> DescribeEvaluationComparisonModelListOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeEvaluationComparisonModelListRequest&, DescribeEvaluationComparisonModelListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEvaluationComparisonModelListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEvaluationComparisonResultsResponse> DescribeEvaluationComparisonResultsOutcome;
                typedef std::future<DescribeEvaluationComparisonResultsOutcome> DescribeEvaluationComparisonResultsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeEvaluationComparisonResultsRequest&, DescribeEvaluationComparisonResultsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEvaluationComparisonResultsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEvaluationCustomSpecListResponse> DescribeEvaluationCustomSpecListOutcome;
                typedef std::future<DescribeEvaluationCustomSpecListOutcome> DescribeEvaluationCustomSpecListOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeEvaluationCustomSpecListRequest&, DescribeEvaluationCustomSpecListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEvaluationCustomSpecListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEvaluationDatasetMetricsResponse> DescribeEvaluationDatasetMetricsOutcome;
                typedef std::future<DescribeEvaluationDatasetMetricsOutcome> DescribeEvaluationDatasetMetricsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeEvaluationDatasetMetricsRequest&, DescribeEvaluationDatasetMetricsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEvaluationDatasetMetricsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEvaluationJudgeAdjustmentAsyncResponseResponse> DescribeEvaluationJudgeAdjustmentAsyncResponseOutcome;
                typedef std::future<DescribeEvaluationJudgeAdjustmentAsyncResponseOutcome> DescribeEvaluationJudgeAdjustmentAsyncResponseOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeEvaluationJudgeAdjustmentAsyncResponseRequest&, DescribeEvaluationJudgeAdjustmentAsyncResponseOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEvaluationJudgeAdjustmentAsyncResponseAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEvaluationJudgeAdjustmentAsyncScoreResponse> DescribeEvaluationJudgeAdjustmentAsyncScoreOutcome;
                typedef std::future<DescribeEvaluationJudgeAdjustmentAsyncScoreOutcome> DescribeEvaluationJudgeAdjustmentAsyncScoreOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeEvaluationJudgeAdjustmentAsyncScoreRequest&, DescribeEvaluationJudgeAdjustmentAsyncScoreOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEvaluationJudgeAdjustmentAsyncScoreAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEvaluationJudgeAdjustmentResponseResponse> DescribeEvaluationJudgeAdjustmentResponseOutcome;
                typedef std::future<DescribeEvaluationJudgeAdjustmentResponseOutcome> DescribeEvaluationJudgeAdjustmentResponseOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeEvaluationJudgeAdjustmentResponseRequest&, DescribeEvaluationJudgeAdjustmentResponseOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEvaluationJudgeAdjustmentResponseAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEvaluationJudgeAdjustmentScoreResponse> DescribeEvaluationJudgeAdjustmentScoreOutcome;
                typedef std::future<DescribeEvaluationJudgeAdjustmentScoreOutcome> DescribeEvaluationJudgeAdjustmentScoreOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeEvaluationJudgeAdjustmentScoreRequest&, DescribeEvaluationJudgeAdjustmentScoreOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEvaluationJudgeAdjustmentScoreAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEvaluationJudgeTemplateContentResponse> DescribeEvaluationJudgeTemplateContentOutcome;
                typedef std::future<DescribeEvaluationJudgeTemplateContentOutcome> DescribeEvaluationJudgeTemplateContentOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeEvaluationJudgeTemplateContentRequest&, DescribeEvaluationJudgeTemplateContentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEvaluationJudgeTemplateContentAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEvaluationJudgeTemplateListResponse> DescribeEvaluationJudgeTemplateListOutcome;
                typedef std::future<DescribeEvaluationJudgeTemplateListOutcome> DescribeEvaluationJudgeTemplateListOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeEvaluationJudgeTemplateListRequest&, DescribeEvaluationJudgeTemplateListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEvaluationJudgeTemplateListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEvaluationModelInfoListResponse> DescribeEvaluationModelInfoListOutcome;
                typedef std::future<DescribeEvaluationModelInfoListOutcome> DescribeEvaluationModelInfoListOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeEvaluationModelInfoListRequest&, DescribeEvaluationModelInfoListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEvaluationModelInfoListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEvaluationPathNameResponse> DescribeEvaluationPathNameOutcome;
                typedef std::future<DescribeEvaluationPathNameOutcome> DescribeEvaluationPathNameOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeEvaluationPathNameRequest&, DescribeEvaluationPathNameOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEvaluationPathNameAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEvaluationSetListResponse> DescribeEvaluationSetListOutcome;
                typedef std::future<DescribeEvaluationSetListOutcome> DescribeEvaluationSetListOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeEvaluationSetListRequest&, DescribeEvaluationSetListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEvaluationSetListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEvaluationSummariesResponse> DescribeEvaluationSummariesOutcome;
                typedef std::future<DescribeEvaluationSummariesOutcome> DescribeEvaluationSummariesOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeEvaluationSummariesRequest&, DescribeEvaluationSummariesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEvaluationSummariesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEvaluationTemplateListResponse> DescribeEvaluationTemplateListOutcome;
                typedef std::future<DescribeEvaluationTemplateListOutcome> DescribeEvaluationTemplateListOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeEvaluationTemplateListRequest&, DescribeEvaluationTemplateListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEvaluationTemplateListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEvaluationsMetricsResponse> DescribeEvaluationsMetricsOutcome;
                typedef std::future<DescribeEvaluationsMetricsOutcome> DescribeEvaluationsMetricsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeEvaluationsMetricsRequest&, DescribeEvaluationsMetricsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEvaluationsMetricsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEventsResponse> DescribeEventsOutcome;
                typedef std::future<DescribeEventsOutcome> DescribeEventsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeEventsRequest&, DescribeEventsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEventsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeExportResponse> DescribeExportOutcome;
                typedef std::future<DescribeExportOutcome> DescribeExportOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeExportRequest&, DescribeExportOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeExportAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeInferTemplatesResponse> DescribeInferTemplatesOutcome;
                typedef std::future<DescribeInferTemplatesOutcome> DescribeInferTemplatesOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeInferTemplatesRequest&, DescribeInferTemplatesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeInferTemplatesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeJudgeTemplateHintsResponse> DescribeJudgeTemplateHintsOutcome;
                typedef std::future<DescribeJudgeTemplateHintsOutcome> DescribeJudgeTemplateHintsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeJudgeTemplateHintsRequest&, DescribeJudgeTemplateHintsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeJudgeTemplateHintsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeJudgedDatumResponse> DescribeJudgedDatumOutcome;
                typedef std::future<DescribeJudgedDatumOutcome> DescribeJudgedDatumOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeJudgedDatumRequest&, DescribeJudgedDatumOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeJudgedDatumAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeJudgedDatumScoringDetailResponse> DescribeJudgedDatumScoringDetailOutcome;
                typedef std::future<DescribeJudgedDatumScoringDetailOutcome> DescribeJudgedDatumScoringDetailOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeJudgedDatumScoringDetailRequest&, DescribeJudgedDatumScoringDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeJudgedDatumScoringDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeLLMAPIConnectivityResponse> DescribeLLMAPIConnectivityOutcome;
                typedef std::future<DescribeLLMAPIConnectivityOutcome> DescribeLLMAPIConnectivityOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeLLMAPIConnectivityRequest&, DescribeLLMAPIConnectivityOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeLLMAPIConnectivityAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeLatestComparisonEvaluationsResponse> DescribeLatestComparisonEvaluationsOutcome;
                typedef std::future<DescribeLatestComparisonEvaluationsOutcome> DescribeLatestComparisonEvaluationsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeLatestComparisonEvaluationsRequest&, DescribeLatestComparisonEvaluationsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeLatestComparisonEvaluationsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeLogsResponse> DescribeLogsOutcome;
                typedef std::future<DescribeLogsOutcome> DescribeLogsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeLogsRequest&, DescribeLogsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeLogsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeModelAccelerateTaskResponse> DescribeModelAccelerateTaskOutcome;
                typedef std::future<DescribeModelAccelerateTaskOutcome> DescribeModelAccelerateTaskOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeModelAccelerateTaskRequest&, DescribeModelAccelerateTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeModelAccelerateTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeModelAccelerateVersionsResponse> DescribeModelAccelerateVersionsOutcome;
                typedef std::future<DescribeModelAccelerateVersionsOutcome> DescribeModelAccelerateVersionsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeModelAccelerateVersionsRequest&, DescribeModelAccelerateVersionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeModelAccelerateVersionsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeModelServiceResponse> DescribeModelServiceOutcome;
                typedef std::future<DescribeModelServiceOutcome> DescribeModelServiceOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeModelServiceRequest&, DescribeModelServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeModelServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeModelServiceCallInfoResponse> DescribeModelServiceCallInfoOutcome;
                typedef std::future<DescribeModelServiceCallInfoOutcome> DescribeModelServiceCallInfoOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeModelServiceCallInfoRequest&, DescribeModelServiceCallInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeModelServiceCallInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeModelServiceGroupResponse> DescribeModelServiceGroupOutcome;
                typedef std::future<DescribeModelServiceGroupOutcome> DescribeModelServiceGroupOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeModelServiceGroupRequest&, DescribeModelServiceGroupOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeModelServiceGroupAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeModelServiceGroupsResponse> DescribeModelServiceGroupsOutcome;
                typedef std::future<DescribeModelServiceGroupsOutcome> DescribeModelServiceGroupsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeModelServiceGroupsRequest&, DescribeModelServiceGroupsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeModelServiceGroupsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeModelServiceHotUpdatedResponse> DescribeModelServiceHotUpdatedOutcome;
                typedef std::future<DescribeModelServiceHotUpdatedOutcome> DescribeModelServiceHotUpdatedOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeModelServiceHotUpdatedRequest&, DescribeModelServiceHotUpdatedOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeModelServiceHotUpdatedAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMountInstanceResponse> DescribeMountInstanceOutcome;
                typedef std::future<DescribeMountInstanceOutcome> DescribeMountInstanceOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeMountInstanceRequest&, DescribeMountInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMountInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMountInstancesResponse> DescribeMountInstancesOutcome;
                typedef std::future<DescribeMountInstancesOutcome> DescribeMountInstancesOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeMountInstancesRequest&, DescribeMountInstancesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMountInstancesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMountLimitsResponse> DescribeMountLimitsOutcome;
                typedef std::future<DescribeMountLimitsOutcome> DescribeMountLimitsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeMountLimitsRequest&, DescribeMountLimitsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMountLimitsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeNotebookResponse> DescribeNotebookOutcome;
                typedef std::future<DescribeNotebookOutcome> DescribeNotebookOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeNotebookRequest&, DescribeNotebookOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeNotebookAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeNotebooksResponse> DescribeNotebooksOutcome;
                typedef std::future<DescribeNotebooksOutcome> DescribeNotebooksOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeNotebooksRequest&, DescribeNotebooksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeNotebooksAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeObjectiveEvaluationResponse> DescribeObjectiveEvaluationOutcome;
                typedef std::future<DescribeObjectiveEvaluationOutcome> DescribeObjectiveEvaluationOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeObjectiveEvaluationRequest&, DescribeObjectiveEvaluationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeObjectiveEvaluationAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeObjectiveEvaluationDraftResponse> DescribeObjectiveEvaluationDraftOutcome;
                typedef std::future<DescribeObjectiveEvaluationDraftOutcome> DescribeObjectiveEvaluationDraftOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeObjectiveEvaluationDraftRequest&, DescribeObjectiveEvaluationDraftOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeObjectiveEvaluationDraftAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeObjectiveEvaluationMetricsResponse> DescribeObjectiveEvaluationMetricsOutcome;
                typedef std::future<DescribeObjectiveEvaluationMetricsOutcome> DescribeObjectiveEvaluationMetricsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeObjectiveEvaluationMetricsRequest&, DescribeObjectiveEvaluationMetricsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeObjectiveEvaluationMetricsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeObjectiveEvaluationOutputsResponse> DescribeObjectiveEvaluationOutputsOutcome;
                typedef std::future<DescribeObjectiveEvaluationOutputsOutcome> DescribeObjectiveEvaluationOutputsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeObjectiveEvaluationOutputsRequest&, DescribeObjectiveEvaluationOutputsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeObjectiveEvaluationOutputsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeObjectiveEvaluationProgressResponse> DescribeObjectiveEvaluationProgressOutcome;
                typedef std::future<DescribeObjectiveEvaluationProgressOutcome> DescribeObjectiveEvaluationProgressOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeObjectiveEvaluationProgressRequest&, DescribeObjectiveEvaluationProgressOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeObjectiveEvaluationProgressAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeObjectiveEvaluationReuseCandidatesResponse> DescribeObjectiveEvaluationReuseCandidatesOutcome;
                typedef std::future<DescribeObjectiveEvaluationReuseCandidatesOutcome> DescribeObjectiveEvaluationReuseCandidatesOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeObjectiveEvaluationReuseCandidatesRequest&, DescribeObjectiveEvaluationReuseCandidatesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeObjectiveEvaluationReuseCandidatesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeObjectiveEvaluationsResponse> DescribeObjectiveEvaluationsOutcome;
                typedef std::future<DescribeObjectiveEvaluationsOutcome> DescribeObjectiveEvaluationsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeObjectiveEvaluationsRequest&, DescribeObjectiveEvaluationsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeObjectiveEvaluationsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePerformanceEvaluationResponse> DescribePerformanceEvaluationOutcome;
                typedef std::future<DescribePerformanceEvaluationOutcome> DescribePerformanceEvaluationOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribePerformanceEvaluationRequest&, DescribePerformanceEvaluationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePerformanceEvaluationAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePerformanceEvaluationListResponse> DescribePerformanceEvaluationListOutcome;
                typedef std::future<DescribePerformanceEvaluationListOutcome> DescribePerformanceEvaluationListOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribePerformanceEvaluationListRequest&, DescribePerformanceEvaluationListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePerformanceEvaluationListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePerformanceEvaluationMetricsResponse> DescribePerformanceEvaluationMetricsOutcome;
                typedef std::future<DescribePerformanceEvaluationMetricsOutcome> DescribePerformanceEvaluationMetricsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribePerformanceEvaluationMetricsRequest&, DescribePerformanceEvaluationMetricsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePerformanceEvaluationMetricsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePerformanceEvaluationOutputsResponse> DescribePerformanceEvaluationOutputsOutcome;
                typedef std::future<DescribePerformanceEvaluationOutputsOutcome> DescribePerformanceEvaluationOutputsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribePerformanceEvaluationOutputsRequest&, DescribePerformanceEvaluationOutputsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePerformanceEvaluationOutputsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePerformanceEvaluationReuseCandidatesResponse> DescribePerformanceEvaluationReuseCandidatesOutcome;
                typedef std::future<DescribePerformanceEvaluationReuseCandidatesOutcome> DescribePerformanceEvaluationReuseCandidatesOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribePerformanceEvaluationReuseCandidatesRequest&, DescribePerformanceEvaluationReuseCandidatesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePerformanceEvaluationReuseCandidatesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePlatformImagesResponse> DescribePlatformImagesOutcome;
                typedef std::future<DescribePlatformImagesOutcome> DescribePlatformImagesOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribePlatformImagesRequest&, DescribePlatformImagesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePlatformImagesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePresetImageListResponse> DescribePresetImageListOutcome;
                typedef std::future<DescribePresetImageListOutcome> DescribePresetImageListOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribePresetImageListRequest&, DescribePresetImageListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePresetImageListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribePublicAlgoVersionListResponse> DescribePublicAlgoVersionListOutcome;
                typedef std::future<DescribePublicAlgoVersionListOutcome> DescribePublicAlgoVersionListOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribePublicAlgoVersionListRequest&, DescribePublicAlgoVersionListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribePublicAlgoVersionListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeRoleResponse> DescribeRoleOutcome;
                typedef std::future<DescribeRoleOutcome> DescribeRoleOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeRoleRequest&, DescribeRoleOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeRoleAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeRoleUsersResponse> DescribeRoleUsersOutcome;
                typedef std::future<DescribeRoleUsersOutcome> DescribeRoleUsersOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeRoleUsersRequest&, DescribeRoleUsersOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeRoleUsersAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeRolesResponse> DescribeRolesOutcome;
                typedef std::future<DescribeRolesOutcome> DescribeRolesOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeRolesRequest&, DescribeRolesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeRolesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeScoringDetailResponse> DescribeScoringDetailOutcome;
                typedef std::future<DescribeScoringDetailOutcome> DescribeScoringDetailOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeScoringDetailRequest&, DescribeScoringDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeScoringDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSubAccountLinuxUserInfosResponse> DescribeSubAccountLinuxUserInfosOutcome;
                typedef std::future<DescribeSubAccountLinuxUserInfosOutcome> DescribeSubAccountLinuxUserInfosOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeSubAccountLinuxUserInfosRequest&, DescribeSubAccountLinuxUserInfosOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSubAccountLinuxUserInfosAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSubjectiveEvaluationResponse> DescribeSubjectiveEvaluationOutcome;
                typedef std::future<DescribeSubjectiveEvaluationOutcome> DescribeSubjectiveEvaluationOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeSubjectiveEvaluationRequest&, DescribeSubjectiveEvaluationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSubjectiveEvaluationAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSubjectiveEvaluationOutputsResponse> DescribeSubjectiveEvaluationOutputsOutcome;
                typedef std::future<DescribeSubjectiveEvaluationOutputsOutcome> DescribeSubjectiveEvaluationOutputsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeSubjectiveEvaluationOutputsRequest&, DescribeSubjectiveEvaluationOutputsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSubjectiveEvaluationOutputsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSubjectiveEvaluationProgressResponse> DescribeSubjectiveEvaluationProgressOutcome;
                typedef std::future<DescribeSubjectiveEvaluationProgressOutcome> DescribeSubjectiveEvaluationProgressOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeSubjectiveEvaluationProgressRequest&, DescribeSubjectiveEvaluationProgressOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSubjectiveEvaluationProgressAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSubjectiveEvaluationsResponse> DescribeSubjectiveEvaluationsOutcome;
                typedef std::future<DescribeSubjectiveEvaluationsOutcome> DescribeSubjectiveEvaluationsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeSubjectiveEvaluationsRequest&, DescribeSubjectiveEvaluationsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSubjectiveEvaluationsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTrainingModelVersionResponse> DescribeTrainingModelVersionOutcome;
                typedef std::future<DescribeTrainingModelVersionOutcome> DescribeTrainingModelVersionOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeTrainingModelVersionRequest&, DescribeTrainingModelVersionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTrainingModelVersionAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTrainingModelVersionsResponse> DescribeTrainingModelVersionsOutcome;
                typedef std::future<DescribeTrainingModelVersionsOutcome> DescribeTrainingModelVersionsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeTrainingModelVersionsRequest&, DescribeTrainingModelVersionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTrainingModelVersionsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTrainingTaskResponse> DescribeTrainingTaskOutcome;
                typedef std::future<DescribeTrainingTaskOutcome> DescribeTrainingTaskOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeTrainingTaskRequest&, DescribeTrainingTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTrainingTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTrainingTaskPodUrlResponse> DescribeTrainingTaskPodUrlOutcome;
                typedef std::future<DescribeTrainingTaskPodUrlOutcome> DescribeTrainingTaskPodUrlOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeTrainingTaskPodUrlRequest&, DescribeTrainingTaskPodUrlOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTrainingTaskPodUrlAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTrainingTaskPodsResponse> DescribeTrainingTaskPodsOutcome;
                typedef std::future<DescribeTrainingTaskPodsOutcome> DescribeTrainingTaskPodsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeTrainingTaskPodsRequest&, DescribeTrainingTaskPodsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTrainingTaskPodsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTrainingTasksResponse> DescribeTrainingTasksOutcome;
                typedef std::future<DescribeTrainingTasksOutcome> DescribeTrainingTasksOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeTrainingTasksRequest&, DescribeTrainingTasksOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTrainingTasksAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeUploadedAggregatedMetricsConfigResponse> DescribeUploadedAggregatedMetricsConfigOutcome;
                typedef std::future<DescribeUploadedAggregatedMetricsConfigOutcome> DescribeUploadedAggregatedMetricsConfigOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeUploadedAggregatedMetricsConfigRequest&, DescribeUploadedAggregatedMetricsConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeUploadedAggregatedMetricsConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeUploadedAggregatedMetricsFilesResponse> DescribeUploadedAggregatedMetricsFilesOutcome;
                typedef std::future<DescribeUploadedAggregatedMetricsFilesOutcome> DescribeUploadedAggregatedMetricsFilesOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeUploadedAggregatedMetricsFilesRequest&, DescribeUploadedAggregatedMetricsFilesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeUploadedAggregatedMetricsFilesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeUploadedDatasetMetricsConfigResponse> DescribeUploadedDatasetMetricsConfigOutcome;
                typedef std::future<DescribeUploadedDatasetMetricsConfigOutcome> DescribeUploadedDatasetMetricsConfigOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeUploadedDatasetMetricsConfigRequest&, DescribeUploadedDatasetMetricsConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeUploadedDatasetMetricsConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeUploadedDatasetMetricsFilesResponse> DescribeUploadedDatasetMetricsFilesOutcome;
                typedef std::future<DescribeUploadedDatasetMetricsFilesOutcome> DescribeUploadedDatasetMetricsFilesOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeUploadedDatasetMetricsFilesRequest&, DescribeUploadedDatasetMetricsFilesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeUploadedDatasetMetricsFilesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeWorkspaceResponse> DescribeWorkspaceOutcome;
                typedef std::future<DescribeWorkspaceOutcome> DescribeWorkspaceOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeWorkspaceRequest&, DescribeWorkspaceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeWorkspaceAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeWorkspaceMembersResponse> DescribeWorkspaceMembersOutcome;
                typedef std::future<DescribeWorkspaceMembersOutcome> DescribeWorkspaceMembersOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeWorkspaceMembersRequest&, DescribeWorkspaceMembersOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeWorkspaceMembersAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeWorkspaceQuotaUsageResponse> DescribeWorkspaceQuotaUsageOutcome;
                typedef std::future<DescribeWorkspaceQuotaUsageOutcome> DescribeWorkspaceQuotaUsageOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeWorkspaceQuotaUsageRequest&, DescribeWorkspaceQuotaUsageOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeWorkspaceQuotaUsageAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeWorkspaceQuotasResponse> DescribeWorkspaceQuotasOutcome;
                typedef std::future<DescribeWorkspaceQuotasOutcome> DescribeWorkspaceQuotasOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeWorkspaceQuotasRequest&, DescribeWorkspaceQuotasOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeWorkspaceQuotasAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeWorkspacesResponse> DescribeWorkspacesOutcome;
                typedef std::future<DescribeWorkspacesOutcome> DescribeWorkspacesOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::DescribeWorkspacesRequest&, DescribeWorkspacesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeWorkspacesAsyncHandler;
                typedef Outcome<Core::Error, Model::EnableTrainingTaskClsConfigResponse> EnableTrainingTaskClsConfigOutcome;
                typedef std::future<EnableTrainingTaskClsConfigOutcome> EnableTrainingTaskClsConfigOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::EnableTrainingTaskClsConfigRequest&, EnableTrainingTaskClsConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> EnableTrainingTaskClsConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyBaselineResponse> ModifyBaselineOutcome;
                typedef std::future<ModifyBaselineOutcome> ModifyBaselineOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::ModifyBaselineRequest&, ModifyBaselineOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyBaselineAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyEvaluationModelInfoResponse> ModifyEvaluationModelInfoOutcome;
                typedef std::future<ModifyEvaluationModelInfoOutcome> ModifyEvaluationModelInfoOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::ModifyEvaluationModelInfoRequest&, ModifyEvaluationModelInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyEvaluationModelInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyEvaluationSetResponse> ModifyEvaluationSetOutcome;
                typedef std::future<ModifyEvaluationSetOutcome> ModifyEvaluationSetOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::ModifyEvaluationSetRequest&, ModifyEvaluationSetOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyEvaluationSetAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyEvaluationTemplateResponse> ModifyEvaluationTemplateOutcome;
                typedef std::future<ModifyEvaluationTemplateOutcome> ModifyEvaluationTemplateOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::ModifyEvaluationTemplateRequest&, ModifyEvaluationTemplateOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyEvaluationTemplateAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyModelServiceResponse> ModifyModelServiceOutcome;
                typedef std::future<ModifyModelServiceOutcome> ModifyModelServiceOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::ModifyModelServiceRequest&, ModifyModelServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyModelServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyModelServiceAuthTokenResponse> ModifyModelServiceAuthTokenOutcome;
                typedef std::future<ModifyModelServiceAuthTokenOutcome> ModifyModelServiceAuthTokenOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::ModifyModelServiceAuthTokenRequest&, ModifyModelServiceAuthTokenOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyModelServiceAuthTokenAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyModelServiceAuthorizationResponse> ModifyModelServiceAuthorizationOutcome;
                typedef std::future<ModifyModelServiceAuthorizationOutcome> ModifyModelServiceAuthorizationOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::ModifyModelServiceAuthorizationRequest&, ModifyModelServiceAuthorizationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyModelServiceAuthorizationAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyNotebookResponse> ModifyNotebookOutcome;
                typedef std::future<ModifyNotebookOutcome> ModifyNotebookOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::ModifyNotebookRequest&, ModifyNotebookOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyNotebookAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyNotebookTagsResponse> ModifyNotebookTagsOutcome;
                typedef std::future<ModifyNotebookTagsOutcome> ModifyNotebookTagsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::ModifyNotebookTagsRequest&, ModifyNotebookTagsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyNotebookTagsAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyObjectiveEvaluationResponse> ModifyObjectiveEvaluationOutcome;
                typedef std::future<ModifyObjectiveEvaluationOutcome> ModifyObjectiveEvaluationOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::ModifyObjectiveEvaluationRequest&, ModifyObjectiveEvaluationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyObjectiveEvaluationAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyObjectiveEvaluationMetricsWeightsResponse> ModifyObjectiveEvaluationMetricsWeightsOutcome;
                typedef std::future<ModifyObjectiveEvaluationMetricsWeightsOutcome> ModifyObjectiveEvaluationMetricsWeightsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::ModifyObjectiveEvaluationMetricsWeightsRequest&, ModifyObjectiveEvaluationMetricsWeightsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyObjectiveEvaluationMetricsWeightsAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyObjectiveEvaluationNameResponse> ModifyObjectiveEvaluationNameOutcome;
                typedef std::future<ModifyObjectiveEvaluationNameOutcome> ModifyObjectiveEvaluationNameOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::ModifyObjectiveEvaluationNameRequest&, ModifyObjectiveEvaluationNameOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyObjectiveEvaluationNameAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyObjevalTagsResponse> ModifyObjevalTagsOutcome;
                typedef std::future<ModifyObjevalTagsOutcome> ModifyObjevalTagsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::ModifyObjevalTagsRequest&, ModifyObjevalTagsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyObjevalTagsAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyPerformanceEvaluationResponse> ModifyPerformanceEvaluationOutcome;
                typedef std::future<ModifyPerformanceEvaluationOutcome> ModifyPerformanceEvaluationOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::ModifyPerformanceEvaluationRequest&, ModifyPerformanceEvaluationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyPerformanceEvaluationAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyPerformanceEvaluationConclusionConfigResponse> ModifyPerformanceEvaluationConclusionConfigOutcome;
                typedef std::future<ModifyPerformanceEvaluationConclusionConfigOutcome> ModifyPerformanceEvaluationConclusionConfigOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::ModifyPerformanceEvaluationConclusionConfigRequest&, ModifyPerformanceEvaluationConclusionConfigOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyPerformanceEvaluationConclusionConfigAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyRoleResponse> ModifyRoleOutcome;
                typedef std::future<ModifyRoleOutcome> ModifyRoleOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::ModifyRoleRequest&, ModifyRoleOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyRoleAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyRoleAccessRulesResponse> ModifyRoleAccessRulesOutcome;
                typedef std::future<ModifyRoleAccessRulesOutcome> ModifyRoleAccessRulesOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::ModifyRoleAccessRulesRequest&, ModifyRoleAccessRulesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyRoleAccessRulesAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyRoleUserGrantResponse> ModifyRoleUserGrantOutcome;
                typedef std::future<ModifyRoleUserGrantOutcome> ModifyRoleUserGrantOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::ModifyRoleUserGrantRequest&, ModifyRoleUserGrantOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyRoleUserGrantAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyServiceGroupWeightsResponse> ModifyServiceGroupWeightsOutcome;
                typedef std::future<ModifyServiceGroupWeightsOutcome> ModifyServiceGroupWeightsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::ModifyServiceGroupWeightsRequest&, ModifyServiceGroupWeightsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyServiceGroupWeightsAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifySubevalTagsResponse> ModifySubevalTagsOutcome;
                typedef std::future<ModifySubevalTagsOutcome> ModifySubevalTagsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::ModifySubevalTagsRequest&, ModifySubevalTagsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifySubevalTagsAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifySubjectiveEvaluationResponse> ModifySubjectiveEvaluationOutcome;
                typedef std::future<ModifySubjectiveEvaluationOutcome> ModifySubjectiveEvaluationOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::ModifySubjectiveEvaluationRequest&, ModifySubjectiveEvaluationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifySubjectiveEvaluationAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifySubjectiveEvaluationNameResponse> ModifySubjectiveEvaluationNameOutcome;
                typedef std::future<ModifySubjectiveEvaluationNameOutcome> ModifySubjectiveEvaluationNameOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::ModifySubjectiveEvaluationNameRequest&, ModifySubjectiveEvaluationNameOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifySubjectiveEvaluationNameAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyTrainingTaskSchedulingPolicyResponse> ModifyTrainingTaskSchedulingPolicyOutcome;
                typedef std::future<ModifyTrainingTaskSchedulingPolicyOutcome> ModifyTrainingTaskSchedulingPolicyOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::ModifyTrainingTaskSchedulingPolicyRequest&, ModifyTrainingTaskSchedulingPolicyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyTrainingTaskSchedulingPolicyAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyUserGrantResponse> ModifyUserGrantOutcome;
                typedef std::future<ModifyUserGrantOutcome> ModifyUserGrantOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::ModifyUserGrantRequest&, ModifyUserGrantOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyUserGrantAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyWorkspaceMembersResponse> ModifyWorkspaceMembersOutcome;
                typedef std::future<ModifyWorkspaceMembersOutcome> ModifyWorkspaceMembersOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::ModifyWorkspaceMembersRequest&, ModifyWorkspaceMembersOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyWorkspaceMembersAsyncHandler;
                typedef Outcome<Core::Error, Model::PushTrainingMetricsResponse> PushTrainingMetricsOutcome;
                typedef std::future<PushTrainingMetricsOutcome> PushTrainingMetricsOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::PushTrainingMetricsRequest&, PushTrainingMetricsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> PushTrainingMetricsAsyncHandler;
                typedef Outcome<Core::Error, Model::StartNotebookResponse> StartNotebookOutcome;
                typedef std::future<StartNotebookOutcome> StartNotebookOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::StartNotebookRequest&, StartNotebookOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StartNotebookAsyncHandler;
                typedef Outcome<Core::Error, Model::StartTrainingTaskResponse> StartTrainingTaskOutcome;
                typedef std::future<StartTrainingTaskOutcome> StartTrainingTaskOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::StartTrainingTaskRequest&, StartTrainingTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StartTrainingTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::StopModelAccelerateTaskResponse> StopModelAccelerateTaskOutcome;
                typedef std::future<StopModelAccelerateTaskOutcome> StopModelAccelerateTaskOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::StopModelAccelerateTaskRequest&, StopModelAccelerateTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StopModelAccelerateTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::StopNotebookResponse> StopNotebookOutcome;
                typedef std::future<StopNotebookOutcome> StopNotebookOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::StopNotebookRequest&, StopNotebookOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StopNotebookAsyncHandler;
                typedef Outcome<Core::Error, Model::StopObjectiveEvaluationResponse> StopObjectiveEvaluationOutcome;
                typedef std::future<StopObjectiveEvaluationOutcome> StopObjectiveEvaluationOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::StopObjectiveEvaluationRequest&, StopObjectiveEvaluationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StopObjectiveEvaluationAsyncHandler;
                typedef Outcome<Core::Error, Model::StopPerformanceEvaluationResponse> StopPerformanceEvaluationOutcome;
                typedef std::future<StopPerformanceEvaluationOutcome> StopPerformanceEvaluationOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::StopPerformanceEvaluationRequest&, StopPerformanceEvaluationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StopPerformanceEvaluationAsyncHandler;
                typedef Outcome<Core::Error, Model::StopSubjectiveEvaluationResponse> StopSubjectiveEvaluationOutcome;
                typedef std::future<StopSubjectiveEvaluationOutcome> StopSubjectiveEvaluationOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::StopSubjectiveEvaluationRequest&, StopSubjectiveEvaluationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StopSubjectiveEvaluationAsyncHandler;
                typedef Outcome<Core::Error, Model::StopTrainingTaskResponse> StopTrainingTaskOutcome;
                typedef std::future<StopTrainingTaskOutcome> StopTrainingTaskOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::StopTrainingTaskRequest&, StopTrainingTaskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StopTrainingTaskAsyncHandler;
                typedef Outcome<Core::Error, Model::SubmitEvaluationScoreResponse> SubmitEvaluationScoreOutcome;
                typedef std::future<SubmitEvaluationScoreOutcome> SubmitEvaluationScoreOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::SubmitEvaluationScoreRequest&, SubmitEvaluationScoreOutcome, const std::shared_ptr<const AsyncCallerContext>&)> SubmitEvaluationScoreAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateDataSourceResponse> UpdateDataSourceOutcome;
                typedef std::future<UpdateDataSourceOutcome> UpdateDataSourceOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::UpdateDataSourceRequest&, UpdateDataSourceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateDataSourceAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateMountLimitResponse> UpdateMountLimitOutcome;
                typedef std::future<UpdateMountLimitOutcome> UpdateMountLimitOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::UpdateMountLimitRequest&, UpdateMountLimitOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateMountLimitAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateSubAccountLinuxUserInfoResponse> UpdateSubAccountLinuxUserInfoOutcome;
                typedef std::future<UpdateSubAccountLinuxUserInfoOutcome> UpdateSubAccountLinuxUserInfoOutcomeCallable;
                typedef std::function<void(const TioneClient*, const Model::UpdateSubAccountLinuxUserInfoRequest&, UpdateSubAccountLinuxUserInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateSubAccountLinuxUserInfoAsyncHandler;



                /**
                 *该接口支持与自行部署的大模型的聊天。

使用该接口调用时需要携带腾讯云的密钥信息用于身份信息鉴权，建议通过腾讯云的云 API SDK调用，具体可以参考
https://cloud.tencent.com/document/product/1278/85305
                 * @param req ChatCompletionRequest
                 * @return ChatCompletionOutcome
                 */
                ChatCompletionOutcome ChatCompletion(const Model::ChatCompletionRequest &request);
                void ChatCompletionAsync(const Model::ChatCompletionRequest& request, const ChatCompletionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ChatCompletionOutcomeCallable ChatCompletionCallable(const Model::ChatCompletionRequest& request);

                /**
                 *创建聚合指标配置
                 * @param req CreateAggregatedMetricConfigRequest
                 * @return CreateAggregatedMetricConfigOutcome
                 */
                CreateAggregatedMetricConfigOutcome CreateAggregatedMetricConfig(const Model::CreateAggregatedMetricConfigRequest &request);
                void CreateAggregatedMetricConfigAsync(const Model::CreateAggregatedMetricConfigRequest& request, const CreateAggregatedMetricConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateAggregatedMetricConfigOutcomeCallable CreateAggregatedMetricConfigCallable(const Model::CreateAggregatedMetricConfigRequest& request);

                /**
                 *创建基线标准
                 * @param req CreateBaselineRequest
                 * @return CreateBaselineOutcome
                 */
                CreateBaselineOutcome CreateBaseline(const Model::CreateBaselineRequest &request);
                void CreateBaselineAsync(const Model::CreateBaselineRequest& request, const CreateBaselineAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateBaselineOutcomeCallable CreateBaselineCallable(const Model::CreateBaselineRequest& request);

                /**
                 *创建数据源
                 * @param req CreateDataSourceRequest
                 * @return CreateDataSourceOutcome
                 */
                CreateDataSourceOutcome CreateDataSource(const Model::CreateDataSourceRequest &request);
                void CreateDataSourceAsync(const Model::CreateDataSourceRequest& request, const CreateDataSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateDataSourceOutcomeCallable CreateDataSourceCallable(const Model::CreateDataSourceRequest& request);

                /**
                 *创建数据集
                 * @param req CreateDatasetRequest
                 * @return CreateDatasetOutcome
                 */
                CreateDatasetOutcome CreateDataset(const Model::CreateDatasetRequest &request);
                void CreateDatasetAsync(const Model::CreateDatasetRequest& request, const CreateDatasetAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateDatasetOutcomeCallable CreateDatasetCallable(const Model::CreateDatasetRequest& request);

                /**
                 *创建评测任务配置
                 * @param req CreateEvaluationCustomSpecRequest
                 * @return CreateEvaluationCustomSpecOutcome
                 */
                CreateEvaluationCustomSpecOutcome CreateEvaluationCustomSpec(const Model::CreateEvaluationCustomSpecRequest &request);
                void CreateEvaluationCustomSpecAsync(const Model::CreateEvaluationCustomSpecRequest& request, const CreateEvaluationCustomSpecAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateEvaluationCustomSpecOutcomeCallable CreateEvaluationCustomSpecCallable(const Model::CreateEvaluationCustomSpecRequest& request);

                /**
                 *创建评测的数据集指标配置
备注：因为数据集可能含有15个指标，每个指标可能含有10个步骤，每个步骤可能最长可配置400000字符的脚本/打分模板。
因此需要单独创建每个数据集的配置，否则一个请求体可能装不下
                 * @param req CreateEvaluationDatasetMetricsRequest
                 * @return CreateEvaluationDatasetMetricsOutcome
                 */
                CreateEvaluationDatasetMetricsOutcome CreateEvaluationDatasetMetrics(const Model::CreateEvaluationDatasetMetricsRequest &request);
                void CreateEvaluationDatasetMetricsAsync(const Model::CreateEvaluationDatasetMetricsRequest& request, const CreateEvaluationDatasetMetricsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateEvaluationDatasetMetricsOutcomeCallable CreateEvaluationDatasetMetricsCallable(const Model::CreateEvaluationDatasetMetricsRequest& request);

                /**
                 *创建评测打分模板
                 * @param req CreateEvaluationJudgeTemplateRequest
                 * @return CreateEvaluationJudgeTemplateOutcome
                 */
                CreateEvaluationJudgeTemplateOutcome CreateEvaluationJudgeTemplate(const Model::CreateEvaluationJudgeTemplateRequest &request);
                void CreateEvaluationJudgeTemplateAsync(const Model::CreateEvaluationJudgeTemplateRequest& request, const CreateEvaluationJudgeTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateEvaluationJudgeTemplateOutcomeCallable CreateEvaluationJudgeTemplateCallable(const Model::CreateEvaluationJudgeTemplateRequest& request);

                /**
                 *创建一个供应商及其下至少一个模型配置，返回供应商 ID 和模型 ID 列表
                 * @param req CreateEvaluationModelInfoRequest
                 * @return CreateEvaluationModelInfoOutcome
                 */
                CreateEvaluationModelInfoOutcome CreateEvaluationModelInfo(const Model::CreateEvaluationModelInfoRequest &request);
                void CreateEvaluationModelInfoAsync(const Model::CreateEvaluationModelInfoRequest& request, const CreateEvaluationModelInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateEvaluationModelInfoOutcomeCallable CreateEvaluationModelInfoCallable(const Model::CreateEvaluationModelInfoRequest& request);

                /**
                 *创建评测项
                 * @param req CreateEvaluationSetRequest
                 * @return CreateEvaluationSetOutcome
                 */
                CreateEvaluationSetOutcome CreateEvaluationSet(const Model::CreateEvaluationSetRequest &request);
                void CreateEvaluationSetAsync(const Model::CreateEvaluationSetRequest& request, const CreateEvaluationSetAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateEvaluationSetOutcomeCallable CreateEvaluationSetCallable(const Model::CreateEvaluationSetRequest& request);

                /**
                 *创建评测模板
                 * @param req CreateEvaluationTemplateRequest
                 * @return CreateEvaluationTemplateOutcome
                 */
                CreateEvaluationTemplateOutcome CreateEvaluationTemplate(const Model::CreateEvaluationTemplateRequest &request);
                void CreateEvaluationTemplateAsync(const Model::CreateEvaluationTemplateRequest& request, const CreateEvaluationTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateEvaluationTemplateOutcomeCallable CreateEvaluationTemplateCallable(const Model::CreateEvaluationTemplateRequest& request);

                /**
                 *创建任务式建模训练任务，Notebook，在线服务和批量预测任务日志下载任务API
                 * @param req CreateExportRequest
                 * @return CreateExportOutcome
                 */
                CreateExportOutcome CreateExport(const Model::CreateExportRequest &request);
                void CreateExportAsync(const Model::CreateExportRequest& request, const CreateExportAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateExportOutcomeCallable CreateExportCallable(const Model::CreateExportRequest& request);

                /**
                 *用于创建、发布一个新的模型服务
                 * @param req CreateModelServiceRequest
                 * @return CreateModelServiceOutcome
                 */
                CreateModelServiceOutcome CreateModelService(const Model::CreateModelServiceRequest &request);
                void CreateModelServiceAsync(const Model::CreateModelServiceRequest& request, const CreateModelServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateModelServiceOutcomeCallable CreateModelServiceCallable(const Model::CreateModelServiceRequest& request);

                /**
                 *创建一个 AuthToken
                 * @param req CreateModelServiceAuthTokenRequest
                 * @return CreateModelServiceAuthTokenOutcome
                 */
                CreateModelServiceAuthTokenOutcome CreateModelServiceAuthToken(const Model::CreateModelServiceAuthTokenRequest &request);
                void CreateModelServiceAuthTokenAsync(const Model::CreateModelServiceAuthTokenRequest& request, const CreateModelServiceAuthTokenAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateModelServiceAuthTokenOutcomeCallable CreateModelServiceAuthTokenCallable(const Model::CreateModelServiceAuthTokenRequest& request);

                /**
                 *创建挂载限制
                 * @param req CreateMountLimitRequest
                 * @return CreateMountLimitOutcome
                 */
                CreateMountLimitOutcome CreateMountLimit(const Model::CreateMountLimitRequest &request);
                void CreateMountLimitAsync(const Model::CreateMountLimitRequest& request, const CreateMountLimitAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateMountLimitOutcomeCallable CreateMountLimitCallable(const Model::CreateMountLimitRequest& request);

                /**
                 *创建Notebook
                 * @param req CreateNotebookRequest
                 * @return CreateNotebookOutcome
                 */
                CreateNotebookOutcome CreateNotebook(const Model::CreateNotebookRequest &request);
                void CreateNotebookAsync(const Model::CreateNotebookRequest& request, const CreateNotebookAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateNotebookOutcomeCallable CreateNotebookCallable(const Model::CreateNotebookRequest& request);

                /**
                 *保存镜像
                 * @param req CreateNotebookImageRequest
                 * @return CreateNotebookImageOutcome
                 */
                CreateNotebookImageOutcome CreateNotebookImage(const Model::CreateNotebookImageRequest &request);
                void CreateNotebookImageAsync(const Model::CreateNotebookImageRequest& request, const CreateNotebookImageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateNotebookImageOutcomeCallable CreateNotebookImageCallable(const Model::CreateNotebookImageRequest& request);

                /**
                 *创建客观评测接口
                 * @param req CreateObjectiveEvaluationRequest
                 * @return CreateObjectiveEvaluationOutcome
                 */
                CreateObjectiveEvaluationOutcome CreateObjectiveEvaluation(const Model::CreateObjectiveEvaluationRequest &request);
                void CreateObjectiveEvaluationAsync(const Model::CreateObjectiveEvaluationRequest& request, const CreateObjectiveEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateObjectiveEvaluationOutcomeCallable CreateObjectiveEvaluationCallable(const Model::CreateObjectiveEvaluationRequest& request);

                /**
                 *创建客观评测草稿
                 * @param req CreateObjectiveEvaluationDraftRequest
                 * @return CreateObjectiveEvaluationDraftOutcome
                 */
                CreateObjectiveEvaluationDraftOutcome CreateObjectiveEvaluationDraft(const Model::CreateObjectiveEvaluationDraftRequest &request);
                void CreateObjectiveEvaluationDraftAsync(const Model::CreateObjectiveEvaluationDraftRequest& request, const CreateObjectiveEvaluationDraftAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateObjectiveEvaluationDraftOutcomeCallable CreateObjectiveEvaluationDraftCallable(const Model::CreateObjectiveEvaluationDraftRequest& request);

                /**
                 *创建性能评测接口
                 * @param req CreatePerformanceEvaluationRequest
                 * @return CreatePerformanceEvaluationOutcome
                 */
                CreatePerformanceEvaluationOutcome CreatePerformanceEvaluation(const Model::CreatePerformanceEvaluationRequest &request);
                void CreatePerformanceEvaluationAsync(const Model::CreatePerformanceEvaluationRequest& request, const CreatePerformanceEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreatePerformanceEvaluationOutcomeCallable CreatePerformanceEvaluationCallable(const Model::CreatePerformanceEvaluationRequest& request);

                /**
                 *生成Notebook访问链接
                 * @param req CreatePresignedNotebookUrlRequest
                 * @return CreatePresignedNotebookUrlOutcome
                 */
                CreatePresignedNotebookUrlOutcome CreatePresignedNotebookUrl(const Model::CreatePresignedNotebookUrlRequest &request);
                void CreatePresignedNotebookUrlAsync(const Model::CreatePresignedNotebookUrlRequest& request, const CreatePresignedNotebookUrlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreatePresignedNotebookUrlOutcomeCallable CreatePresignedNotebookUrlCallable(const Model::CreatePresignedNotebookUrlRequest& request);

                /**
                 *创建自定义角色
                 * @param req CreateRoleRequest
                 * @return CreateRoleOutcome
                 */
                CreateRoleOutcome CreateRole(const Model::CreateRoleRequest &request);
                void CreateRoleAsync(const Model::CreateRoleRequest& request, const CreateRoleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateRoleOutcomeCallable CreateRoleCallable(const Model::CreateRoleRequest& request);

                /**
                 *创建主观评测接口
                 * @param req CreateSubjectiveEvaluationRequest
                 * @return CreateSubjectiveEvaluationOutcome
                 */
                CreateSubjectiveEvaluationOutcome CreateSubjectiveEvaluation(const Model::CreateSubjectiveEvaluationRequest &request);
                void CreateSubjectiveEvaluationAsync(const Model::CreateSubjectiveEvaluationRequest& request, const CreateSubjectiveEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateSubjectiveEvaluationOutcomeCallable CreateSubjectiveEvaluationCallable(const Model::CreateSubjectiveEvaluationRequest& request);

                /**
                 *导入模型
                 * @param req CreateTrainingModelRequest
                 * @return CreateTrainingModelOutcome
                 */
                CreateTrainingModelOutcome CreateTrainingModel(const Model::CreateTrainingModelRequest &request);
                void CreateTrainingModelAsync(const Model::CreateTrainingModelRequest& request, const CreateTrainingModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateTrainingModelOutcomeCallable CreateTrainingModelCallable(const Model::CreateTrainingModelRequest& request);

                /**
                 *创建模型训练任务
                 * @param req CreateTrainingTaskRequest
                 * @return CreateTrainingTaskOutcome
                 */
                CreateTrainingTaskOutcome CreateTrainingTask(const Model::CreateTrainingTaskRequest &request);
                void CreateTrainingTaskAsync(const Model::CreateTrainingTaskRequest& request, const CreateTrainingTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateTrainingTaskOutcomeCallable CreateTrainingTaskCallable(const Model::CreateTrainingTaskRequest& request);

                /**
                 *删除聚合指标配置
                 * @param req DeleteAggregatedMetricConfigRequest
                 * @return DeleteAggregatedMetricConfigOutcome
                 */
                DeleteAggregatedMetricConfigOutcome DeleteAggregatedMetricConfig(const Model::DeleteAggregatedMetricConfigRequest &request);
                void DeleteAggregatedMetricConfigAsync(const Model::DeleteAggregatedMetricConfigRequest& request, const DeleteAggregatedMetricConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteAggregatedMetricConfigOutcomeCallable DeleteAggregatedMetricConfigCallable(const Model::DeleteAggregatedMetricConfigRequest& request);

                /**
                 *删除基线标准
                 * @param req DeleteBaselineRequest
                 * @return DeleteBaselineOutcome
                 */
                DeleteBaselineOutcome DeleteBaseline(const Model::DeleteBaselineRequest &request);
                void DeleteBaselineAsync(const Model::DeleteBaselineRequest& request, const DeleteBaselineAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteBaselineOutcomeCallable DeleteBaselineCallable(const Model::DeleteBaselineRequest& request);

                /**
                 *删除数据源
                 * @param req DeleteDataSourceRequest
                 * @return DeleteDataSourceOutcome
                 */
                DeleteDataSourceOutcome DeleteDataSource(const Model::DeleteDataSourceRequest &request);
                void DeleteDataSourceAsync(const Model::DeleteDataSourceRequest& request, const DeleteDataSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteDataSourceOutcomeCallable DeleteDataSourceCallable(const Model::DeleteDataSourceRequest& request);

                /**
                 *删除数据集
                 * @param req DeleteDatasetRequest
                 * @return DeleteDatasetOutcome
                 */
                DeleteDatasetOutcome DeleteDataset(const Model::DeleteDatasetRequest &request);
                void DeleteDatasetAsync(const Model::DeleteDatasetRequest& request, const DeleteDatasetAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteDatasetOutcomeCallable DeleteDatasetCallable(const Model::DeleteDatasetRequest& request);

                /**
                 *删除评测任务配置
                 * @param req DeleteEvaluationCustomSpecRequest
                 * @return DeleteEvaluationCustomSpecOutcome
                 */
                DeleteEvaluationCustomSpecOutcome DeleteEvaluationCustomSpec(const Model::DeleteEvaluationCustomSpecRequest &request);
                void DeleteEvaluationCustomSpecAsync(const Model::DeleteEvaluationCustomSpecRequest& request, const DeleteEvaluationCustomSpecAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteEvaluationCustomSpecOutcomeCallable DeleteEvaluationCustomSpecCallable(const Model::DeleteEvaluationCustomSpecRequest& request);

                /**
                 *删除评测打分模板
                 * @param req DeleteEvaluationJudgeTemplateRequest
                 * @return DeleteEvaluationJudgeTemplateOutcome
                 */
                DeleteEvaluationJudgeTemplateOutcome DeleteEvaluationJudgeTemplate(const Model::DeleteEvaluationJudgeTemplateRequest &request);
                void DeleteEvaluationJudgeTemplateAsync(const Model::DeleteEvaluationJudgeTemplateRequest& request, const DeleteEvaluationJudgeTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteEvaluationJudgeTemplateOutcomeCallable DeleteEvaluationJudgeTemplateCallable(const Model::DeleteEvaluationJudgeTemplateRequest& request);

                /**
                 *按供应商删除待评测模型服务配置，并同步删除其下所属模型
                 * @param req DeleteEvaluationModelInfoRequest
                 * @return DeleteEvaluationModelInfoOutcome
                 */
                DeleteEvaluationModelInfoOutcome DeleteEvaluationModelInfo(const Model::DeleteEvaluationModelInfoRequest &request);
                void DeleteEvaluationModelInfoAsync(const Model::DeleteEvaluationModelInfoRequest& request, const DeleteEvaluationModelInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteEvaluationModelInfoOutcomeCallable DeleteEvaluationModelInfoCallable(const Model::DeleteEvaluationModelInfoRequest& request);

                /**
                 *删除评测项
                 * @param req DeleteEvaluationSetRequest
                 * @return DeleteEvaluationSetOutcome
                 */
                DeleteEvaluationSetOutcome DeleteEvaluationSet(const Model::DeleteEvaluationSetRequest &request);
                void DeleteEvaluationSetAsync(const Model::DeleteEvaluationSetRequest& request, const DeleteEvaluationSetAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteEvaluationSetOutcomeCallable DeleteEvaluationSetCallable(const Model::DeleteEvaluationSetRequest& request);

                /**
                 *删除评测模板
                 * @param req DeleteEvaluationTemplateRequest
                 * @return DeleteEvaluationTemplateOutcome
                 */
                DeleteEvaluationTemplateOutcome DeleteEvaluationTemplate(const Model::DeleteEvaluationTemplateRequest &request);
                void DeleteEvaluationTemplateAsync(const Model::DeleteEvaluationTemplateRequest& request, const DeleteEvaluationTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteEvaluationTemplateOutcomeCallable DeleteEvaluationTemplateCallable(const Model::DeleteEvaluationTemplateRequest& request);

                /**
                 *删除任务式建模训练任务，Notebook，在线服务和批量预测任务日志导出任务API
                 * @param req DeleteExportRequest
                 * @return DeleteExportOutcome
                 */
                DeleteExportOutcome DeleteExport(const Model::DeleteExportRequest &request);
                void DeleteExportAsync(const Model::DeleteExportRequest& request, const DeleteExportAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteExportOutcomeCallable DeleteExportCallable(const Model::DeleteExportRequest& request);

                /**
                 *根据服务id删除模型服务
                 * @param req DeleteModelServiceRequest
                 * @return DeleteModelServiceOutcome
                 */
                DeleteModelServiceOutcome DeleteModelService(const Model::DeleteModelServiceRequest &request);
                void DeleteModelServiceAsync(const Model::DeleteModelServiceRequest& request, const DeleteModelServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteModelServiceOutcomeCallable DeleteModelServiceCallable(const Model::DeleteModelServiceRequest& request);

                /**
                 *删除一个 AuthToken
                 * @param req DeleteModelServiceAuthTokenRequest
                 * @return DeleteModelServiceAuthTokenOutcome
                 */
                DeleteModelServiceAuthTokenOutcome DeleteModelServiceAuthToken(const Model::DeleteModelServiceAuthTokenRequest &request);
                void DeleteModelServiceAuthTokenAsync(const Model::DeleteModelServiceAuthTokenRequest& request, const DeleteModelServiceAuthTokenAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteModelServiceAuthTokenOutcomeCallable DeleteModelServiceAuthTokenCallable(const Model::DeleteModelServiceAuthTokenRequest& request);

                /**
                 *根据服务组id删除服务组下所有模型服务
                 * @param req DeleteModelServiceGroupRequest
                 * @return DeleteModelServiceGroupOutcome
                 */
                DeleteModelServiceGroupOutcome DeleteModelServiceGroup(const Model::DeleteModelServiceGroupRequest &request);
                void DeleteModelServiceGroupAsync(const Model::DeleteModelServiceGroupRequest& request, const DeleteModelServiceGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteModelServiceGroupOutcomeCallable DeleteModelServiceGroupCallable(const Model::DeleteModelServiceGroupRequest& request);

                /**
                 *删除挂载限制。注意：删除挂载限制后，该存储对应的所有数据源也会被删除
                 * @param req DeleteMountLimitRequest
                 * @return DeleteMountLimitOutcome
                 */
                DeleteMountLimitOutcome DeleteMountLimit(const Model::DeleteMountLimitRequest &request);
                void DeleteMountLimitAsync(const Model::DeleteMountLimitRequest& request, const DeleteMountLimitAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteMountLimitOutcomeCallable DeleteMountLimitCallable(const Model::DeleteMountLimitRequest& request);

                /**
                 *删除Notebook
                 * @param req DeleteNotebookRequest
                 * @return DeleteNotebookOutcome
                 */
                DeleteNotebookOutcome DeleteNotebook(const Model::DeleteNotebookRequest &request);
                void DeleteNotebookAsync(const Model::DeleteNotebookRequest& request, const DeleteNotebookAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteNotebookOutcomeCallable DeleteNotebookCallable(const Model::DeleteNotebookRequest& request);

                /**
                 *删除客观评测接口
                 * @param req DeleteObjectiveEvaluationRequest
                 * @return DeleteObjectiveEvaluationOutcome
                 */
                DeleteObjectiveEvaluationOutcome DeleteObjectiveEvaluation(const Model::DeleteObjectiveEvaluationRequest &request);
                void DeleteObjectiveEvaluationAsync(const Model::DeleteObjectiveEvaluationRequest& request, const DeleteObjectiveEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteObjectiveEvaluationOutcomeCallable DeleteObjectiveEvaluationCallable(const Model::DeleteObjectiveEvaluationRequest& request);

                /**
                 *删除性能评测接口
                 * @param req DeletePerformanceEvaluationRequest
                 * @return DeletePerformanceEvaluationOutcome
                 */
                DeletePerformanceEvaluationOutcome DeletePerformanceEvaluation(const Model::DeletePerformanceEvaluationRequest &request);
                void DeletePerformanceEvaluationAsync(const Model::DeletePerformanceEvaluationRequest& request, const DeletePerformanceEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeletePerformanceEvaluationOutcomeCallable DeletePerformanceEvaluationCallable(const Model::DeletePerformanceEvaluationRequest& request);

                /**
                 *删除权限角色
                 * @param req DeleteRoleRequest
                 * @return DeleteRoleOutcome
                 */
                DeleteRoleOutcome DeleteRole(const Model::DeleteRoleRequest &request);
                void DeleteRoleAsync(const Model::DeleteRoleRequest& request, const DeleteRoleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteRoleOutcomeCallable DeleteRoleCallable(const Model::DeleteRoleRequest& request);

                /**
                 *删除主观评测接口
                 * @param req DeleteSubjectiveEvaluationRequest
                 * @return DeleteSubjectiveEvaluationOutcome
                 */
                DeleteSubjectiveEvaluationOutcome DeleteSubjectiveEvaluation(const Model::DeleteSubjectiveEvaluationRequest &request);
                void DeleteSubjectiveEvaluationAsync(const Model::DeleteSubjectiveEvaluationRequest& request, const DeleteSubjectiveEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteSubjectiveEvaluationOutcomeCallable DeleteSubjectiveEvaluationCallable(const Model::DeleteSubjectiveEvaluationRequest& request);

                /**
                 *删除模型
                 * @param req DeleteTrainingModelRequest
                 * @return DeleteTrainingModelOutcome
                 */
                DeleteTrainingModelOutcome DeleteTrainingModel(const Model::DeleteTrainingModelRequest &request);
                void DeleteTrainingModelAsync(const Model::DeleteTrainingModelRequest& request, const DeleteTrainingModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteTrainingModelOutcomeCallable DeleteTrainingModelCallable(const Model::DeleteTrainingModelRequest& request);

                /**
                 *删除模型版本
                 * @param req DeleteTrainingModelVersionRequest
                 * @return DeleteTrainingModelVersionOutcome
                 */
                DeleteTrainingModelVersionOutcome DeleteTrainingModelVersion(const Model::DeleteTrainingModelVersionRequest &request);
                void DeleteTrainingModelVersionAsync(const Model::DeleteTrainingModelVersionRequest& request, const DeleteTrainingModelVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteTrainingModelVersionOutcomeCallable DeleteTrainingModelVersionCallable(const Model::DeleteTrainingModelVersionRequest& request);

                /**
                 *删除训练任务
                 * @param req DeleteTrainingTaskRequest
                 * @return DeleteTrainingTaskOutcome
                 */
                DeleteTrainingTaskOutcome DeleteTrainingTask(const Model::DeleteTrainingTaskRequest &request);
                void DeleteTrainingTaskAsync(const Model::DeleteTrainingTaskRequest& request, const DeleteTrainingTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteTrainingTaskOutcomeCallable DeleteTrainingTaskCallable(const Model::DeleteTrainingTaskRequest& request);

                /**
                 *删除已上传的聚合指标配置文件
                 * @param req DeleteUploadedAggregatedMetricsFileRequest
                 * @return DeleteUploadedAggregatedMetricsFileOutcome
                 */
                DeleteUploadedAggregatedMetricsFileOutcome DeleteUploadedAggregatedMetricsFile(const Model::DeleteUploadedAggregatedMetricsFileRequest &request);
                void DeleteUploadedAggregatedMetricsFileAsync(const Model::DeleteUploadedAggregatedMetricsFileRequest& request, const DeleteUploadedAggregatedMetricsFileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteUploadedAggregatedMetricsFileOutcomeCallable DeleteUploadedAggregatedMetricsFileCallable(const Model::DeleteUploadedAggregatedMetricsFileRequest& request);

                /**
                 *删除已上传的指标配置文件
                 * @param req DeleteUploadedDatasetMetricsFileRequest
                 * @return DeleteUploadedDatasetMetricsFileOutcome
                 */
                DeleteUploadedDatasetMetricsFileOutcome DeleteUploadedDatasetMetricsFile(const Model::DeleteUploadedDatasetMetricsFileRequest &request);
                void DeleteUploadedDatasetMetricsFileAsync(const Model::DeleteUploadedDatasetMetricsFileRequest& request, const DeleteUploadedDatasetMetricsFileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteUploadedDatasetMetricsFileOutcomeCallable DeleteUploadedDatasetMetricsFileCallable(const Model::DeleteUploadedDatasetMetricsFileRequest& request);

                /**
                 *列取访问权限规则列表
                 * @param req DescribeAccessRulesRequest
                 * @return DescribeAccessRulesOutcome
                 */
                DescribeAccessRulesOutcome DescribeAccessRules(const Model::DescribeAccessRulesRequest &request);
                void DescribeAccessRulesAsync(const Model::DescribeAccessRulesRequest& request, const DescribeAccessRulesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAccessRulesOutcomeCallable DescribeAccessRulesCallable(const Model::DescribeAccessRulesRequest& request);

                /**
                 *获取聚合指标配置
                 * @param req DescribeAggregatedMetricConfigsRequest
                 * @return DescribeAggregatedMetricConfigsOutcome
                 */
                DescribeAggregatedMetricConfigsOutcome DescribeAggregatedMetricConfigs(const Model::DescribeAggregatedMetricConfigsRequest &request);
                void DescribeAggregatedMetricConfigsAsync(const Model::DescribeAggregatedMetricConfigsRequest& request, const DescribeAggregatedMetricConfigsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAggregatedMetricConfigsOutcomeCallable DescribeAggregatedMetricConfigsCallable(const Model::DescribeAggregatedMetricConfigsRequest& request);

                /**
                 *获取聚合指标配置文件上传密钥
                 * @param req DescribeAggregatedMetricsFilesCredentialRequest
                 * @return DescribeAggregatedMetricsFilesCredentialOutcome
                 */
                DescribeAggregatedMetricsFilesCredentialOutcome DescribeAggregatedMetricsFilesCredential(const Model::DescribeAggregatedMetricsFilesCredentialRequest &request);
                void DescribeAggregatedMetricsFilesCredentialAsync(const Model::DescribeAggregatedMetricsFilesCredentialRequest& request, const DescribeAggregatedMetricsFilesCredentialAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAggregatedMetricsFilesCredentialOutcomeCallable DescribeAggregatedMetricsFilesCredentialCallable(const Model::DescribeAggregatedMetricsFilesCredentialRequest& request);

                /**
                 *获取聚合指标对比结果
                 * @param req DescribeAggregatedMetricsOutputFileRequest
                 * @return DescribeAggregatedMetricsOutputFileOutcome
                 */
                DescribeAggregatedMetricsOutputFileOutcome DescribeAggregatedMetricsOutputFile(const Model::DescribeAggregatedMetricsOutputFileRequest &request);
                void DescribeAggregatedMetricsOutputFileAsync(const Model::DescribeAggregatedMetricsOutputFileRequest& request, const DescribeAggregatedMetricsOutputFileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAggregatedMetricsOutputFileOutcomeCallable DescribeAggregatedMetricsOutputFileCallable(const Model::DescribeAggregatedMetricsOutputFileRequest& request);

                /**
                 *本接口（DescribeAnnotatedTaskList）用于查询用户标注任务详细信息列表；支持各种过滤条件；
                 * @param req DescribeAnnotatedTaskListRequest
                 * @return DescribeAnnotatedTaskListOutcome
                 */
                DescribeAnnotatedTaskListOutcome DescribeAnnotatedTaskList(const Model::DescribeAnnotatedTaskListRequest &request);
                void DescribeAnnotatedTaskListAsync(const Model::DescribeAnnotatedTaskListRequest& request, const DescribeAnnotatedTaskListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeAnnotatedTaskListOutcomeCallable DescribeAnnotatedTaskListCallable(const Model::DescribeAnnotatedTaskListRequest& request);

                /**
                 *按已选基线查询可对比的评测项、指标选项和基线指标值；任一基线不存在、无权限或类别为 CAPABILITY 时整体失败，不返回部分结果
                 * @param req DescribeBaselineComparisonDataRequest
                 * @return DescribeBaselineComparisonDataOutcome
                 */
                DescribeBaselineComparisonDataOutcome DescribeBaselineComparisonData(const Model::DescribeBaselineComparisonDataRequest &request);
                void DescribeBaselineComparisonDataAsync(const Model::DescribeBaselineComparisonDataRequest& request, const DescribeBaselineComparisonDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeBaselineComparisonDataOutcomeCallable DescribeBaselineComparisonDataCallable(const Model::DescribeBaselineComparisonDataRequest& request);

                /**
                 *查询基线标准模型能力对比的入口概览；不分页，统计和模型摘要覆盖调用方有读取权限的全部可对比基线，只统计类别为 QUALITY 或 EFFICIENCY 的基线
                 * @param req DescribeBaselineComparisonOverviewRequest
                 * @return DescribeBaselineComparisonOverviewOutcome
                 */
                DescribeBaselineComparisonOverviewOutcome DescribeBaselineComparisonOverview(const Model::DescribeBaselineComparisonOverviewRequest &request);
                void DescribeBaselineComparisonOverviewAsync(const Model::DescribeBaselineComparisonOverviewRequest& request, const DescribeBaselineComparisonOverviewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeBaselineComparisonOverviewOutcomeCallable DescribeBaselineComparisonOverviewCallable(const Model::DescribeBaselineComparisonOverviewRequest& request);

                /**
                 *获取基线标准列表
                 * @param req DescribeBaselineListRequest
                 * @return DescribeBaselineListOutcome
                 */
                DescribeBaselineListOutcome DescribeBaselineList(const Model::DescribeBaselineListRequest &request);
                void DescribeBaselineListAsync(const Model::DescribeBaselineListRequest& request, const DescribeBaselineListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeBaselineListOutcomeCallable DescribeBaselineListCallable(const Model::DescribeBaselineListRequest& request);

                /**
                 *查询资源组节点列表
                 * @param req DescribeBillingResourceGroupRequest
                 * @return DescribeBillingResourceGroupOutcome
                 */
                DescribeBillingResourceGroupOutcome DescribeBillingResourceGroup(const Model::DescribeBillingResourceGroupRequest &request);
                void DescribeBillingResourceGroupAsync(const Model::DescribeBillingResourceGroupRequest& request, const DescribeBillingResourceGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeBillingResourceGroupOutcomeCallable DescribeBillingResourceGroupCallable(const Model::DescribeBillingResourceGroupRequest& request);

                /**
                 *查询资源组关联的工作空间列表
                 * @param req DescribeBillingResourceGroupAttachedWorkspacesRequest
                 * @return DescribeBillingResourceGroupAttachedWorkspacesOutcome
                 */
                DescribeBillingResourceGroupAttachedWorkspacesOutcome DescribeBillingResourceGroupAttachedWorkspaces(const Model::DescribeBillingResourceGroupAttachedWorkspacesRequest &request);
                void DescribeBillingResourceGroupAttachedWorkspacesAsync(const Model::DescribeBillingResourceGroupAttachedWorkspacesRequest& request, const DescribeBillingResourceGroupAttachedWorkspacesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeBillingResourceGroupAttachedWorkspacesOutcomeCallable DescribeBillingResourceGroupAttachedWorkspacesCallable(const Model::DescribeBillingResourceGroupAttachedWorkspacesRequest& request);

                /**
                 *查询资源组列表
                 * @param req DescribeBillingResourceGroupsRequest
                 * @return DescribeBillingResourceGroupsOutcome
                 */
                DescribeBillingResourceGroupsOutcome DescribeBillingResourceGroups(const Model::DescribeBillingResourceGroupsRequest &request);
                void DescribeBillingResourceGroupsAsync(const Model::DescribeBillingResourceGroupsRequest& request, const DescribeBillingResourceGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeBillingResourceGroupsOutcomeCallable DescribeBillingResourceGroupsCallable(const Model::DescribeBillingResourceGroupsRequest& request);

                /**
                 *查询资源组节点运行中的任务
                 * @param req DescribeBillingResourceInstanceRunningJobsRequest
                 * @return DescribeBillingResourceInstanceRunningJobsOutcome
                 */
                DescribeBillingResourceInstanceRunningJobsOutcome DescribeBillingResourceInstanceRunningJobs(const Model::DescribeBillingResourceInstanceRunningJobsRequest &request);
                void DescribeBillingResourceInstanceRunningJobsAsync(const Model::DescribeBillingResourceInstanceRunningJobsRequest& request, const DescribeBillingResourceInstanceRunningJobsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeBillingResourceInstanceRunningJobsOutcomeCallable DescribeBillingResourceInstanceRunningJobsCallable(const Model::DescribeBillingResourceInstanceRunningJobsRequest& request);

                /**
                 *本接口(DescribeBillingSpecs) 提供查询计费项列表
                 * @param req DescribeBillingSpecsRequest
                 * @return DescribeBillingSpecsOutcome
                 */
                DescribeBillingSpecsOutcome DescribeBillingSpecs(const Model::DescribeBillingSpecsRequest &request);
                void DescribeBillingSpecsAsync(const Model::DescribeBillingSpecsRequest& request, const DescribeBillingSpecsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeBillingSpecsOutcomeCallable DescribeBillingSpecsCallable(const Model::DescribeBillingSpecsRequest& request);

                /**
                 *本接口(DescribeBillingSpecsPrice)用于查询按量计费计费项价格。
                 * @param req DescribeBillingSpecsPriceRequest
                 * @return DescribeBillingSpecsPriceOutcome
                 */
                DescribeBillingSpecsPriceOutcome DescribeBillingSpecsPrice(const Model::DescribeBillingSpecsPriceRequest &request);
                void DescribeBillingSpecsPriceAsync(const Model::DescribeBillingSpecsPriceRequest& request, const DescribeBillingSpecsPriceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeBillingSpecsPriceOutcomeCallable DescribeBillingSpecsPriceCallable(const Model::DescribeBillingSpecsPriceRequest& request);

                /**
                 *获取内置镜像列表
                 * @param req DescribeBuildInImagesRequest
                 * @return DescribeBuildInImagesOutcome
                 */
                DescribeBuildInImagesOutcome DescribeBuildInImages(const Model::DescribeBuildInImagesRequest &request);
                void DescribeBuildInImagesAsync(const Model::DescribeBuildInImagesRequest& request, const DescribeBuildInImagesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeBuildInImagesOutcomeCallable DescribeBuildInImagesCallable(const Model::DescribeBuildInImagesRequest& request);

                /**
                 *对比大模型评测
                 * @param req DescribeComparisonResultsRequest
                 * @return DescribeComparisonResultsOutcome
                 */
                DescribeComparisonResultsOutcome DescribeComparisonResults(const Model::DescribeComparisonResultsRequest &request);
                void DescribeComparisonResultsAsync(const Model::DescribeComparisonResultsRequest& request, const DescribeComparisonResultsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeComparisonResultsOutcomeCallable DescribeComparisonResultsCallable(const Model::DescribeComparisonResultsRequest& request);

                /**
                 *下载对比结果
                 * @param req DescribeComparisonsOutputsRequest
                 * @return DescribeComparisonsOutputsOutcome
                 */
                DescribeComparisonsOutputsOutcome DescribeComparisonsOutputs(const Model::DescribeComparisonsOutputsRequest &request);
                void DescribeComparisonsOutputsAsync(const Model::DescribeComparisonsOutputsRequest& request, const DescribeComparisonsOutputsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeComparisonsOutputsOutcomeCallable DescribeComparisonsOutputsCallable(const Model::DescribeComparisonsOutputsRequest& request);

                /**
                 *获取跨账号日志数量直方图
                 * @param req DescribeCrossAccountLogHistogramRequest
                 * @return DescribeCrossAccountLogHistogramOutcome
                 */
                DescribeCrossAccountLogHistogramOutcome DescribeCrossAccountLogHistogram(const Model::DescribeCrossAccountLogHistogramRequest &request);
                void DescribeCrossAccountLogHistogramAsync(const Model::DescribeCrossAccountLogHistogramRequest& request, const DescribeCrossAccountLogHistogramAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCrossAccountLogHistogramOutcomeCallable DescribeCrossAccountLogHistogramCallable(const Model::DescribeCrossAccountLogHistogramRequest& request);

                /**
                 *跨账号检索分析日志
                 * @param req DescribeCrossAccountLogsRequest
                 * @return DescribeCrossAccountLogsOutcome
                 */
                DescribeCrossAccountLogsOutcome DescribeCrossAccountLogs(const Model::DescribeCrossAccountLogsRequest &request);
                void DescribeCrossAccountLogsAsync(const Model::DescribeCrossAccountLogsRequest& request, const DescribeCrossAccountLogsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCrossAccountLogsOutcomeCallable DescribeCrossAccountLogsCallable(const Model::DescribeCrossAccountLogsRequest& request);

                /**
                 *获取跨账号日志集列表
                 * @param req DescribeCrossAccountLogsetsRequest
                 * @return DescribeCrossAccountLogsetsOutcome
                 */
                DescribeCrossAccountLogsetsOutcome DescribeCrossAccountLogsets(const Model::DescribeCrossAccountLogsetsRequest &request);
                void DescribeCrossAccountLogsetsAsync(const Model::DescribeCrossAccountLogsetsRequest& request, const DescribeCrossAccountLogsetsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCrossAccountLogsetsOutcomeCallable DescribeCrossAccountLogsetsCallable(const Model::DescribeCrossAccountLogsetsRequest& request);

                /**
                 *获取跨账号日志主题列表
                 * @param req DescribeCrossAccountTopicsRequest
                 * @return DescribeCrossAccountTopicsOutcome
                 */
                DescribeCrossAccountTopicsOutcome DescribeCrossAccountTopics(const Model::DescribeCrossAccountTopicsRequest &request);
                void DescribeCrossAccountTopicsAsync(const Model::DescribeCrossAccountTopicsRequest& request, const DescribeCrossAccountTopicsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeCrossAccountTopicsOutcomeCallable DescribeCrossAccountTopicsCallable(const Model::DescribeCrossAccountTopicsRequest& request);

                /**
                 *获取数据源详情
                 * @param req DescribeDataSourceRequest
                 * @return DescribeDataSourceOutcome
                 */
                DescribeDataSourceOutcome DescribeDataSource(const Model::DescribeDataSourceRequest &request);
                void DescribeDataSourceAsync(const Model::DescribeDataSourceRequest& request, const DescribeDataSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDataSourceOutcomeCallable DescribeDataSourceCallable(const Model::DescribeDataSourceRequest& request);

                /**
                 *获取数据源列表
                 * @param req DescribeDataSourcesRequest
                 * @return DescribeDataSourcesOutcome
                 */
                DescribeDataSourcesOutcome DescribeDataSources(const Model::DescribeDataSourcesRequest &request);
                void DescribeDataSourcesAsync(const Model::DescribeDataSourcesRequest& request, const DescribeDataSourcesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDataSourcesOutcomeCallable DescribeDataSourcesCallable(const Model::DescribeDataSourcesRequest& request);

                /**
                 *获取上传指标配置COS临时目录凭证
                 * @param req DescribeDatasetMetricsFilesCredentialRequest
                 * @return DescribeDatasetMetricsFilesCredentialOutcome
                 */
                DescribeDatasetMetricsFilesCredentialOutcome DescribeDatasetMetricsFilesCredential(const Model::DescribeDatasetMetricsFilesCredentialRequest &request);
                void DescribeDatasetMetricsFilesCredentialAsync(const Model::DescribeDatasetMetricsFilesCredentialRequest& request, const DescribeDatasetMetricsFilesCredentialAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDatasetMetricsFilesCredentialOutcomeCallable DescribeDatasetMetricsFilesCredentialCallable(const Model::DescribeDatasetMetricsFilesCredentialRequest& request);

                /**
                 *查询数据集列表
                 * @param req DescribeDatasetsRequest
                 * @return DescribeDatasetsOutcome
                 */
                DescribeDatasetsOutcome DescribeDatasets(const Model::DescribeDatasetsRequest &request);
                void DescribeDatasetsAsync(const Model::DescribeDatasetsRequest& request, const DescribeDatasetsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDatasetsOutcomeCallable DescribeDatasetsCallable(const Model::DescribeDatasetsRequest& request);

                /**
                 *获取内置评测集
                 * @param req DescribeEvaluationBuiltInDatasetsRequest
                 * @return DescribeEvaluationBuiltInDatasetsOutcome
                 */
                DescribeEvaluationBuiltInDatasetsOutcome DescribeEvaluationBuiltInDatasets(const Model::DescribeEvaluationBuiltInDatasetsRequest &request);
                void DescribeEvaluationBuiltInDatasetsAsync(const Model::DescribeEvaluationBuiltInDatasetsRequest& request, const DescribeEvaluationBuiltInDatasetsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEvaluationBuiltInDatasetsOutcomeCallable DescribeEvaluationBuiltInDatasetsCallable(const Model::DescribeEvaluationBuiltInDatasetsRequest& request);

                /**
                 *按已选模型返回模板清单、对比分组的执行记录候选与评测项指标选项；Models 与 ModelTemplateSelections 必须且只能填写一个
                 * @param req DescribeEvaluationComparisonContextRequest
                 * @return DescribeEvaluationComparisonContextOutcome
                 */
                DescribeEvaluationComparisonContextOutcome DescribeEvaluationComparisonContext(const Model::DescribeEvaluationComparisonContextRequest &request);
                void DescribeEvaluationComparisonContextAsync(const Model::DescribeEvaluationComparisonContextRequest& request, const DescribeEvaluationComparisonContextAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEvaluationComparisonContextOutcomeCallable DescribeEvaluationComparisonContextCallable(const Model::DescribeEvaluationComparisonContextRequest& request);

                /**
                 *按模型身份聚合评测模板任务，返回可参与任务报告对比的模型列表；筛选在服务端聚合与分页之前生效
                 * @param req DescribeEvaluationComparisonModelListRequest
                 * @return DescribeEvaluationComparisonModelListOutcome
                 */
                DescribeEvaluationComparisonModelListOutcome DescribeEvaluationComparisonModelList(const Model::DescribeEvaluationComparisonModelListRequest &request);
                void DescribeEvaluationComparisonModelListAsync(const Model::DescribeEvaluationComparisonModelListRequest& request, const DescribeEvaluationComparisonModelListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEvaluationComparisonModelListOutcomeCallable DescribeEvaluationComparisonModelListCallable(const Model::DescribeEvaluationComparisonModelListRequest& request);

                /**
                 *按执行记录、模型下标和评测项指标范围查询对比取值；任一执行记录不存在、无权限或模型下标越界时整体失败，不返回部分结果
                 * @param req DescribeEvaluationComparisonResultsRequest
                 * @return DescribeEvaluationComparisonResultsOutcome
                 */
                DescribeEvaluationComparisonResultsOutcome DescribeEvaluationComparisonResults(const Model::DescribeEvaluationComparisonResultsRequest &request);
                void DescribeEvaluationComparisonResultsAsync(const Model::DescribeEvaluationComparisonResultsRequest& request, const DescribeEvaluationComparisonResultsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEvaluationComparisonResultsOutcomeCallable DescribeEvaluationComparisonResultsCallable(const Model::DescribeEvaluationComparisonResultsRequest& request);

                /**
                 *获取评测任务配置
                 * @param req DescribeEvaluationCustomSpecListRequest
                 * @return DescribeEvaluationCustomSpecListOutcome
                 */
                DescribeEvaluationCustomSpecListOutcome DescribeEvaluationCustomSpecList(const Model::DescribeEvaluationCustomSpecListRequest &request);
                void DescribeEvaluationCustomSpecListAsync(const Model::DescribeEvaluationCustomSpecListRequest& request, const DescribeEvaluationCustomSpecListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEvaluationCustomSpecListOutcomeCallable DescribeEvaluationCustomSpecListCallable(const Model::DescribeEvaluationCustomSpecListRequest& request);

                /**
                 *获取指标配置详情（根据指标配置ID）
                 * @param req DescribeEvaluationDatasetMetricsRequest
                 * @return DescribeEvaluationDatasetMetricsOutcome
                 */
                DescribeEvaluationDatasetMetricsOutcome DescribeEvaluationDatasetMetrics(const Model::DescribeEvaluationDatasetMetricsRequest &request);
                void DescribeEvaluationDatasetMetricsAsync(const Model::DescribeEvaluationDatasetMetricsRequest& request, const DescribeEvaluationDatasetMetricsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEvaluationDatasetMetricsOutcomeCallable DescribeEvaluationDatasetMetricsCallable(const Model::DescribeEvaluationDatasetMetricsRequest& request);

                /**
                 *获取指标调试待评测服务响应：获取异步结果
                 * @param req DescribeEvaluationJudgeAdjustmentAsyncResponseRequest
                 * @return DescribeEvaluationJudgeAdjustmentAsyncResponseOutcome
                 */
                DescribeEvaluationJudgeAdjustmentAsyncResponseOutcome DescribeEvaluationJudgeAdjustmentAsyncResponse(const Model::DescribeEvaluationJudgeAdjustmentAsyncResponseRequest &request);
                void DescribeEvaluationJudgeAdjustmentAsyncResponseAsync(const Model::DescribeEvaluationJudgeAdjustmentAsyncResponseRequest& request, const DescribeEvaluationJudgeAdjustmentAsyncResponseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEvaluationJudgeAdjustmentAsyncResponseOutcomeCallable DescribeEvaluationJudgeAdjustmentAsyncResponseCallable(const Model::DescribeEvaluationJudgeAdjustmentAsyncResponseRequest& request);

                /**
                 *获取指标调试的异步打分：获取异步结果
                 * @param req DescribeEvaluationJudgeAdjustmentAsyncScoreRequest
                 * @return DescribeEvaluationJudgeAdjustmentAsyncScoreOutcome
                 */
                DescribeEvaluationJudgeAdjustmentAsyncScoreOutcome DescribeEvaluationJudgeAdjustmentAsyncScore(const Model::DescribeEvaluationJudgeAdjustmentAsyncScoreRequest &request);
                void DescribeEvaluationJudgeAdjustmentAsyncScoreAsync(const Model::DescribeEvaluationJudgeAdjustmentAsyncScoreRequest& request, const DescribeEvaluationJudgeAdjustmentAsyncScoreAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEvaluationJudgeAdjustmentAsyncScoreOutcomeCallable DescribeEvaluationJudgeAdjustmentAsyncScoreCallable(const Model::DescribeEvaluationJudgeAdjustmentAsyncScoreRequest& request);

                /**
                 *获取指标调试待评测服务响应：创建异步请求
                 * @param req DescribeEvaluationJudgeAdjustmentResponseRequest
                 * @return DescribeEvaluationJudgeAdjustmentResponseOutcome
                 */
                DescribeEvaluationJudgeAdjustmentResponseOutcome DescribeEvaluationJudgeAdjustmentResponse(const Model::DescribeEvaluationJudgeAdjustmentResponseRequest &request);
                void DescribeEvaluationJudgeAdjustmentResponseAsync(const Model::DescribeEvaluationJudgeAdjustmentResponseRequest& request, const DescribeEvaluationJudgeAdjustmentResponseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEvaluationJudgeAdjustmentResponseOutcomeCallable DescribeEvaluationJudgeAdjustmentResponseCallable(const Model::DescribeEvaluationJudgeAdjustmentResponseRequest& request);

                /**
                 *获取指标调试的异步打分：创建异步请求
                 * @param req DescribeEvaluationJudgeAdjustmentScoreRequest
                 * @return DescribeEvaluationJudgeAdjustmentScoreOutcome
                 */
                DescribeEvaluationJudgeAdjustmentScoreOutcome DescribeEvaluationJudgeAdjustmentScore(const Model::DescribeEvaluationJudgeAdjustmentScoreRequest &request);
                void DescribeEvaluationJudgeAdjustmentScoreAsync(const Model::DescribeEvaluationJudgeAdjustmentScoreRequest& request, const DescribeEvaluationJudgeAdjustmentScoreAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEvaluationJudgeAdjustmentScoreOutcomeCallable DescribeEvaluationJudgeAdjustmentScoreCallable(const Model::DescribeEvaluationJudgeAdjustmentScoreRequest& request);

                /**
                 *获取评测打分模板内容
                 * @param req DescribeEvaluationJudgeTemplateContentRequest
                 * @return DescribeEvaluationJudgeTemplateContentOutcome
                 */
                DescribeEvaluationJudgeTemplateContentOutcome DescribeEvaluationJudgeTemplateContent(const Model::DescribeEvaluationJudgeTemplateContentRequest &request);
                void DescribeEvaluationJudgeTemplateContentAsync(const Model::DescribeEvaluationJudgeTemplateContentRequest& request, const DescribeEvaluationJudgeTemplateContentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEvaluationJudgeTemplateContentOutcomeCallable DescribeEvaluationJudgeTemplateContentCallable(const Model::DescribeEvaluationJudgeTemplateContentRequest& request);

                /**
                 *获取评测打分模板名称列表
                 * @param req DescribeEvaluationJudgeTemplateListRequest
                 * @return DescribeEvaluationJudgeTemplateListOutcome
                 */
                DescribeEvaluationJudgeTemplateListOutcome DescribeEvaluationJudgeTemplateList(const Model::DescribeEvaluationJudgeTemplateListRequest &request);
                void DescribeEvaluationJudgeTemplateListAsync(const Model::DescribeEvaluationJudgeTemplateListRequest& request, const DescribeEvaluationJudgeTemplateListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEvaluationJudgeTemplateListOutcomeCallable DescribeEvaluationJudgeTemplateListCallable(const Model::DescribeEvaluationJudgeTemplateListRequest& request);

                /**
                 *按 BY_SUPPLIER 或 BY_MODEL 查询待评测模型服务配置；响应不返回鉴权值
                 * @param req DescribeEvaluationModelInfoListRequest
                 * @return DescribeEvaluationModelInfoListOutcome
                 */
                DescribeEvaluationModelInfoListOutcome DescribeEvaluationModelInfoList(const Model::DescribeEvaluationModelInfoListRequest &request);
                void DescribeEvaluationModelInfoListAsync(const Model::DescribeEvaluationModelInfoListRequest& request, const DescribeEvaluationModelInfoListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEvaluationModelInfoListOutcomeCallable DescribeEvaluationModelInfoListCallable(const Model::DescribeEvaluationModelInfoListRequest& request);

                /**
                 *查询评测路径名称
                 * @param req DescribeEvaluationPathNameRequest
                 * @return DescribeEvaluationPathNameOutcome
                 */
                DescribeEvaluationPathNameOutcome DescribeEvaluationPathName(const Model::DescribeEvaluationPathNameRequest &request);
                void DescribeEvaluationPathNameAsync(const Model::DescribeEvaluationPathNameRequest& request, const DescribeEvaluationPathNameAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEvaluationPathNameOutcomeCallable DescribeEvaluationPathNameCallable(const Model::DescribeEvaluationPathNameRequest& request);

                /**
                 *获取评测项
                 * @param req DescribeEvaluationSetListRequest
                 * @return DescribeEvaluationSetListOutcome
                 */
                DescribeEvaluationSetListOutcome DescribeEvaluationSetList(const Model::DescribeEvaluationSetListRequest &request);
                void DescribeEvaluationSetListAsync(const Model::DescribeEvaluationSetListRequest& request, const DescribeEvaluationSetListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEvaluationSetListOutcomeCallable DescribeEvaluationSetListCallable(const Model::DescribeEvaluationSetListRequest& request);

                /**
                 *获取评测结果
                 * @param req DescribeEvaluationSummariesRequest
                 * @return DescribeEvaluationSummariesOutcome
                 */
                DescribeEvaluationSummariesOutcome DescribeEvaluationSummaries(const Model::DescribeEvaluationSummariesRequest &request);
                void DescribeEvaluationSummariesAsync(const Model::DescribeEvaluationSummariesRequest& request, const DescribeEvaluationSummariesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEvaluationSummariesOutcomeCallable DescribeEvaluationSummariesCallable(const Model::DescribeEvaluationSummariesRequest& request);

                /**
                 *获取评测模板
                 * @param req DescribeEvaluationTemplateListRequest
                 * @return DescribeEvaluationTemplateListOutcome
                 */
                DescribeEvaluationTemplateListOutcome DescribeEvaluationTemplateList(const Model::DescribeEvaluationTemplateListRequest &request);
                void DescribeEvaluationTemplateListAsync(const Model::DescribeEvaluationTemplateListRequest& request, const DescribeEvaluationTemplateListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEvaluationTemplateListOutcomeCallable DescribeEvaluationTemplateListCallable(const Model::DescribeEvaluationTemplateListRequest& request);

                /**
                 *获取评测任务对应的所有评测指标
                 * @param req DescribeEvaluationsMetricsRequest
                 * @return DescribeEvaluationsMetricsOutcome
                 */
                DescribeEvaluationsMetricsOutcome DescribeEvaluationsMetrics(const Model::DescribeEvaluationsMetricsRequest &request);
                void DescribeEvaluationsMetricsAsync(const Model::DescribeEvaluationsMetricsRequest& request, const DescribeEvaluationsMetricsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEvaluationsMetricsOutcomeCallable DescribeEvaluationsMetricsCallable(const Model::DescribeEvaluationsMetricsRequest& request);

                /**
                 *获取任务式建模训练任务，Notebook，在线服务和批量预测任务的事件API
                 * @param req DescribeEventsRequest
                 * @return DescribeEventsOutcome
                 */
                DescribeEventsOutcome DescribeEvents(const Model::DescribeEventsRequest &request);
                void DescribeEventsAsync(const Model::DescribeEventsRequest& request, const DescribeEventsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEventsOutcomeCallable DescribeEventsCallable(const Model::DescribeEventsRequest& request);

                /**
                 *查看任务式建模训练任务，Notebook，在线服务和批量预测任务日志下载任务状态API
                 * @param req DescribeExportRequest
                 * @return DescribeExportOutcome
                 */
                DescribeExportOutcome DescribeExport(const Model::DescribeExportRequest &request);
                void DescribeExportAsync(const Model::DescribeExportRequest& request, const DescribeExportAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeExportOutcomeCallable DescribeExportCallable(const Model::DescribeExportRequest& request);

                /**
                 *已废弃，收敛到统一接口

查询推理镜像模板
                 * @param req DescribeInferTemplatesRequest
                 * @return DescribeInferTemplatesOutcome
                 */
                DescribeInferTemplatesOutcome DescribeInferTemplates(const Model::DescribeInferTemplatesRequest &request);
                void DescribeInferTemplatesAsync(const Model::DescribeInferTemplatesRequest& request, const DescribeInferTemplatesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeInferTemplatesOutcomeCallable DescribeInferTemplatesCallable(const Model::DescribeInferTemplatesRequest& request);

                /**
                 *获取打分模板输入提示
                 * @param req DescribeJudgeTemplateHintsRequest
                 * @return DescribeJudgeTemplateHintsOutcome
                 */
                DescribeJudgeTemplateHintsOutcome DescribeJudgeTemplateHints(const Model::DescribeJudgeTemplateHintsRequest &request);
                void DescribeJudgeTemplateHintsAsync(const Model::DescribeJudgeTemplateHintsRequest& request, const DescribeJudgeTemplateHintsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeJudgeTemplateHintsOutcomeCallable DescribeJudgeTemplateHintsCallable(const Model::DescribeJudgeTemplateHintsRequest& request);

                /**
                 *获取评测后单条评测数据集内容
                 * @param req DescribeJudgedDatumRequest
                 * @return DescribeJudgedDatumOutcome
                 */
                DescribeJudgedDatumOutcome DescribeJudgedDatum(const Model::DescribeJudgedDatumRequest &request);
                void DescribeJudgedDatumAsync(const Model::DescribeJudgedDatumRequest& request, const DescribeJudgedDatumAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeJudgedDatumOutcomeCallable DescribeJudgedDatumCallable(const Model::DescribeJudgedDatumRequest& request);

                /**
                 *获取单条评测结果详情
                 * @param req DescribeJudgedDatumScoringDetailRequest
                 * @return DescribeJudgedDatumScoringDetailOutcome
                 */
                DescribeJudgedDatumScoringDetailOutcome DescribeJudgedDatumScoringDetail(const Model::DescribeJudgedDatumScoringDetailRequest &request);
                void DescribeJudgedDatumScoringDetailAsync(const Model::DescribeJudgedDatumScoringDetailRequest& request, const DescribeJudgedDatumScoringDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeJudgedDatumScoringDetailOutcomeCallable DescribeJudgedDatumScoringDetailCallable(const Model::DescribeJudgedDatumScoringDetailRequest& request);

                /**
                 *模型评测第三方API连通性测试
                 * @param req DescribeLLMAPIConnectivityRequest
                 * @return DescribeLLMAPIConnectivityOutcome
                 */
                DescribeLLMAPIConnectivityOutcome DescribeLLMAPIConnectivity(const Model::DescribeLLMAPIConnectivityRequest &request);
                void DescribeLLMAPIConnectivityAsync(const Model::DescribeLLMAPIConnectivityRequest& request, const DescribeLLMAPIConnectivityAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeLLMAPIConnectivityOutcomeCallable DescribeLLMAPIConnectivityCallable(const Model::DescribeLLMAPIConnectivityRequest& request);

                /**
                 *获取该子用户上一次的模型对比情况，包括所选的任务，以及对应任务包含的模型、CFS评测集/开源数据集
                 * @param req DescribeLatestComparisonEvaluationsRequest
                 * @return DescribeLatestComparisonEvaluationsOutcome
                 */
                DescribeLatestComparisonEvaluationsOutcome DescribeLatestComparisonEvaluations(const Model::DescribeLatestComparisonEvaluationsRequest &request);
                void DescribeLatestComparisonEvaluationsAsync(const Model::DescribeLatestComparisonEvaluationsRequest& request, const DescribeLatestComparisonEvaluationsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeLatestComparisonEvaluationsOutcomeCallable DescribeLatestComparisonEvaluationsCallable(const Model::DescribeLatestComparisonEvaluationsRequest& request);

                /**
                 *获取任务式建模训练任务，Notebook，在线服务和批量预测任务的日志API
                 * @param req DescribeLogsRequest
                 * @return DescribeLogsOutcome
                 */
                DescribeLogsOutcome DescribeLogs(const Model::DescribeLogsRequest &request);
                void DescribeLogsAsync(const Model::DescribeLogsRequest& request, const DescribeLogsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeLogsOutcomeCallable DescribeLogsCallable(const Model::DescribeLogsRequest& request);

                /**
                 *查询模型优化任务详情
                 * @param req DescribeModelAccelerateTaskRequest
                 * @return DescribeModelAccelerateTaskOutcome
                 */
                DescribeModelAccelerateTaskOutcome DescribeModelAccelerateTask(const Model::DescribeModelAccelerateTaskRequest &request);
                void DescribeModelAccelerateTaskAsync(const Model::DescribeModelAccelerateTaskRequest& request, const DescribeModelAccelerateTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeModelAccelerateTaskOutcomeCallable DescribeModelAccelerateTaskCallable(const Model::DescribeModelAccelerateTaskRequest& request);

                /**
                 *模型加速之后的模型版本列表
                 * @param req DescribeModelAccelerateVersionsRequest
                 * @return DescribeModelAccelerateVersionsOutcome
                 */
                DescribeModelAccelerateVersionsOutcome DescribeModelAccelerateVersions(const Model::DescribeModelAccelerateVersionsRequest &request);
                void DescribeModelAccelerateVersionsAsync(const Model::DescribeModelAccelerateVersionsRequest& request, const DescribeModelAccelerateVersionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeModelAccelerateVersionsOutcomeCallable DescribeModelAccelerateVersionsCallable(const Model::DescribeModelAccelerateVersionsRequest& request);

                /**
                 *查询单个服务
                 * @param req DescribeModelServiceRequest
                 * @return DescribeModelServiceOutcome
                 */
                DescribeModelServiceOutcome DescribeModelService(const Model::DescribeModelServiceRequest &request);
                void DescribeModelServiceAsync(const Model::DescribeModelServiceRequest& request, const DescribeModelServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeModelServiceOutcomeCallable DescribeModelServiceCallable(const Model::DescribeModelServiceRequest& request);

                /**
                 *展示服务的调用信息
                 * @param req DescribeModelServiceCallInfoRequest
                 * @return DescribeModelServiceCallInfoOutcome
                 */
                DescribeModelServiceCallInfoOutcome DescribeModelServiceCallInfo(const Model::DescribeModelServiceCallInfoRequest &request);
                void DescribeModelServiceCallInfoAsync(const Model::DescribeModelServiceCallInfoRequest& request, const DescribeModelServiceCallInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeModelServiceCallInfoOutcomeCallable DescribeModelServiceCallInfoCallable(const Model::DescribeModelServiceCallInfoRequest& request);

                /**
                 *查询单个服务组
                 * @param req DescribeModelServiceGroupRequest
                 * @return DescribeModelServiceGroupOutcome
                 */
                DescribeModelServiceGroupOutcome DescribeModelServiceGroup(const Model::DescribeModelServiceGroupRequest &request);
                void DescribeModelServiceGroupAsync(const Model::DescribeModelServiceGroupRequest& request, const DescribeModelServiceGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeModelServiceGroupOutcomeCallable DescribeModelServiceGroupCallable(const Model::DescribeModelServiceGroupRequest& request);

                /**
                 *列举在线推理服务组
                 * @param req DescribeModelServiceGroupsRequest
                 * @return DescribeModelServiceGroupsOutcome
                 */
                DescribeModelServiceGroupsOutcome DescribeModelServiceGroups(const Model::DescribeModelServiceGroupsRequest &request);
                void DescribeModelServiceGroupsAsync(const Model::DescribeModelServiceGroupsRequest& request, const DescribeModelServiceGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeModelServiceGroupsOutcomeCallable DescribeModelServiceGroupsCallable(const Model::DescribeModelServiceGroupsRequest& request);

                /**
                 *用于查询模型服务能否开启热更新
                 * @param req DescribeModelServiceHotUpdatedRequest
                 * @return DescribeModelServiceHotUpdatedOutcome
                 */
                DescribeModelServiceHotUpdatedOutcome DescribeModelServiceHotUpdated(const Model::DescribeModelServiceHotUpdatedRequest &request);
                void DescribeModelServiceHotUpdatedAsync(const Model::DescribeModelServiceHotUpdatedRequest& request, const DescribeModelServiceHotUpdatedAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeModelServiceHotUpdatedOutcomeCallable DescribeModelServiceHotUpdatedCallable(const Model::DescribeModelServiceHotUpdatedRequest& request);

                /**
                 *DescribeMountInstance
                 * @param req DescribeMountInstanceRequest
                 * @return DescribeMountInstanceOutcome
                 */
                DescribeMountInstanceOutcome DescribeMountInstance(const Model::DescribeMountInstanceRequest &request);
                void DescribeMountInstanceAsync(const Model::DescribeMountInstanceRequest& request, const DescribeMountInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMountInstanceOutcomeCallable DescribeMountInstanceCallable(const Model::DescribeMountInstanceRequest& request);

                /**
                 *非数据源挂载时获取实例列表
                 * @param req DescribeMountInstancesRequest
                 * @return DescribeMountInstancesOutcome
                 */
                DescribeMountInstancesOutcome DescribeMountInstances(const Model::DescribeMountInstancesRequest &request);
                void DescribeMountInstancesAsync(const Model::DescribeMountInstancesRequest& request, const DescribeMountInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMountInstancesOutcomeCallable DescribeMountInstancesCallable(const Model::DescribeMountInstancesRequest& request);

                /**
                 *获取挂载限制列表
                 * @param req DescribeMountLimitsRequest
                 * @return DescribeMountLimitsOutcome
                 */
                DescribeMountLimitsOutcome DescribeMountLimits(const Model::DescribeMountLimitsRequest &request);
                void DescribeMountLimitsAsync(const Model::DescribeMountLimitsRequest& request, const DescribeMountLimitsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMountLimitsOutcomeCallable DescribeMountLimitsCallable(const Model::DescribeMountLimitsRequest& request);

                /**
                 *Notebook详情
                 * @param req DescribeNotebookRequest
                 * @return DescribeNotebookOutcome
                 */
                DescribeNotebookOutcome DescribeNotebook(const Model::DescribeNotebookRequest &request);
                void DescribeNotebookAsync(const Model::DescribeNotebookRequest& request, const DescribeNotebookAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeNotebookOutcomeCallable DescribeNotebookCallable(const Model::DescribeNotebookRequest& request);

                /**
                 *Notebook列表
                 * @param req DescribeNotebooksRequest
                 * @return DescribeNotebooksOutcome
                 */
                DescribeNotebooksOutcome DescribeNotebooks(const Model::DescribeNotebooksRequest &request);
                void DescribeNotebooksAsync(const Model::DescribeNotebooksRequest& request, const DescribeNotebooksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeNotebooksOutcomeCallable DescribeNotebooksCallable(const Model::DescribeNotebooksRequest& request);

                /**
                 *获取客观评测详情
                 * @param req DescribeObjectiveEvaluationRequest
                 * @return DescribeObjectiveEvaluationOutcome
                 */
                DescribeObjectiveEvaluationOutcome DescribeObjectiveEvaluation(const Model::DescribeObjectiveEvaluationRequest &request);
                void DescribeObjectiveEvaluationAsync(const Model::DescribeObjectiveEvaluationRequest& request, const DescribeObjectiveEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeObjectiveEvaluationOutcomeCallable DescribeObjectiveEvaluationCallable(const Model::DescribeObjectiveEvaluationRequest& request);

                /**
                 *获取客观评测草稿
                 * @param req DescribeObjectiveEvaluationDraftRequest
                 * @return DescribeObjectiveEvaluationDraftOutcome
                 */
                DescribeObjectiveEvaluationDraftOutcome DescribeObjectiveEvaluationDraft(const Model::DescribeObjectiveEvaluationDraftRequest &request);
                void DescribeObjectiveEvaluationDraftAsync(const Model::DescribeObjectiveEvaluationDraftRequest& request, const DescribeObjectiveEvaluationDraftAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeObjectiveEvaluationDraftOutcomeCallable DescribeObjectiveEvaluationDraftCallable(const Model::DescribeObjectiveEvaluationDraftRequest& request);

                /**
                 *获取自动评测整体指标
                 * @param req DescribeObjectiveEvaluationMetricsRequest
                 * @return DescribeObjectiveEvaluationMetricsOutcome
                 */
                DescribeObjectiveEvaluationMetricsOutcome DescribeObjectiveEvaluationMetrics(const Model::DescribeObjectiveEvaluationMetricsRequest &request);
                void DescribeObjectiveEvaluationMetricsAsync(const Model::DescribeObjectiveEvaluationMetricsRequest& request, const DescribeObjectiveEvaluationMetricsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeObjectiveEvaluationMetricsOutcomeCallable DescribeObjectiveEvaluationMetricsCallable(const Model::DescribeObjectiveEvaluationMetricsRequest& request);

                /**
                 *获取客观评测模型推理输出
                 * @param req DescribeObjectiveEvaluationOutputsRequest
                 * @return DescribeObjectiveEvaluationOutputsOutcome
                 */
                DescribeObjectiveEvaluationOutputsOutcome DescribeObjectiveEvaluationOutputs(const Model::DescribeObjectiveEvaluationOutputsRequest &request);
                void DescribeObjectiveEvaluationOutputsAsync(const Model::DescribeObjectiveEvaluationOutputsRequest& request, const DescribeObjectiveEvaluationOutputsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeObjectiveEvaluationOutputsOutcomeCallable DescribeObjectiveEvaluationOutputsCallable(const Model::DescribeObjectiveEvaluationOutputsRequest& request);

                /**
                 *获取客观评测推理进度
                 * @param req DescribeObjectiveEvaluationProgressRequest
                 * @return DescribeObjectiveEvaluationProgressOutcome
                 */
                DescribeObjectiveEvaluationProgressOutcome DescribeObjectiveEvaluationProgress(const Model::DescribeObjectiveEvaluationProgressRequest &request);
                void DescribeObjectiveEvaluationProgressAsync(const Model::DescribeObjectiveEvaluationProgressRequest& request, const DescribeObjectiveEvaluationProgressAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeObjectiveEvaluationProgressOutcomeCallable DescribeObjectiveEvaluationProgressCallable(const Model::DescribeObjectiveEvaluationProgressRequest& request);

                /**
                 *获取自动评测复用已有结果的 execution 候选
                 * @param req DescribeObjectiveEvaluationReuseCandidatesRequest
                 * @return DescribeObjectiveEvaluationReuseCandidatesOutcome
                 */
                DescribeObjectiveEvaluationReuseCandidatesOutcome DescribeObjectiveEvaluationReuseCandidates(const Model::DescribeObjectiveEvaluationReuseCandidatesRequest &request);
                void DescribeObjectiveEvaluationReuseCandidatesAsync(const Model::DescribeObjectiveEvaluationReuseCandidatesRequest& request, const DescribeObjectiveEvaluationReuseCandidatesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeObjectiveEvaluationReuseCandidatesOutcomeCallable DescribeObjectiveEvaluationReuseCandidatesCallable(const Model::DescribeObjectiveEvaluationReuseCandidatesRequest& request);

                /**
                 *获取客观评测任务列表
                 * @param req DescribeObjectiveEvaluationsRequest
                 * @return DescribeObjectiveEvaluationsOutcome
                 */
                DescribeObjectiveEvaluationsOutcome DescribeObjectiveEvaluations(const Model::DescribeObjectiveEvaluationsRequest &request);
                void DescribeObjectiveEvaluationsAsync(const Model::DescribeObjectiveEvaluationsRequest& request, const DescribeObjectiveEvaluationsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeObjectiveEvaluationsOutcomeCallable DescribeObjectiveEvaluationsCallable(const Model::DescribeObjectiveEvaluationsRequest& request);

                /**
                 *获取性能评测详情
                 * @param req DescribePerformanceEvaluationRequest
                 * @return DescribePerformanceEvaluationOutcome
                 */
                DescribePerformanceEvaluationOutcome DescribePerformanceEvaluation(const Model::DescribePerformanceEvaluationRequest &request);
                void DescribePerformanceEvaluationAsync(const Model::DescribePerformanceEvaluationRequest& request, const DescribePerformanceEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePerformanceEvaluationOutcomeCallable DescribePerformanceEvaluationCallable(const Model::DescribePerformanceEvaluationRequest& request);

                /**
                 *获取性能评测任务列表
                 * @param req DescribePerformanceEvaluationListRequest
                 * @return DescribePerformanceEvaluationListOutcome
                 */
                DescribePerformanceEvaluationListOutcome DescribePerformanceEvaluationList(const Model::DescribePerformanceEvaluationListRequest &request);
                void DescribePerformanceEvaluationListAsync(const Model::DescribePerformanceEvaluationListRequest& request, const DescribePerformanceEvaluationListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePerformanceEvaluationListOutcomeCallable DescribePerformanceEvaluationListCallable(const Model::DescribePerformanceEvaluationListRequest& request);

                /**
                 *获取性能评测整体结果
                 * @param req DescribePerformanceEvaluationMetricsRequest
                 * @return DescribePerformanceEvaluationMetricsOutcome
                 */
                DescribePerformanceEvaluationMetricsOutcome DescribePerformanceEvaluationMetrics(const Model::DescribePerformanceEvaluationMetricsRequest &request);
                void DescribePerformanceEvaluationMetricsAsync(const Model::DescribePerformanceEvaluationMetricsRequest& request, const DescribePerformanceEvaluationMetricsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePerformanceEvaluationMetricsOutcomeCallable DescribePerformanceEvaluationMetricsCallable(const Model::DescribePerformanceEvaluationMetricsRequest& request);

                /**
                 *获取性能评测结果下载链接
                 * @param req DescribePerformanceEvaluationOutputsRequest
                 * @return DescribePerformanceEvaluationOutputsOutcome
                 */
                DescribePerformanceEvaluationOutputsOutcome DescribePerformanceEvaluationOutputs(const Model::DescribePerformanceEvaluationOutputsRequest &request);
                void DescribePerformanceEvaluationOutputsAsync(const Model::DescribePerformanceEvaluationOutputsRequest& request, const DescribePerformanceEvaluationOutputsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePerformanceEvaluationOutputsOutcomeCallable DescribePerformanceEvaluationOutputsCallable(const Model::DescribePerformanceEvaluationOutputsRequest& request);

                /**
                 *获取性能评测复用已有结果的执行记录候选结果
                 * @param req DescribePerformanceEvaluationReuseCandidatesRequest
                 * @return DescribePerformanceEvaluationReuseCandidatesOutcome
                 */
                DescribePerformanceEvaluationReuseCandidatesOutcome DescribePerformanceEvaluationReuseCandidates(const Model::DescribePerformanceEvaluationReuseCandidatesRequest &request);
                void DescribePerformanceEvaluationReuseCandidatesAsync(const Model::DescribePerformanceEvaluationReuseCandidatesRequest& request, const DescribePerformanceEvaluationReuseCandidatesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePerformanceEvaluationReuseCandidatesOutcomeCallable DescribePerformanceEvaluationReuseCandidatesCallable(const Model::DescribePerformanceEvaluationReuseCandidatesRequest& request);

                /**
                 *查询平台镜像信息
                 * @param req DescribePlatformImagesRequest
                 * @return DescribePlatformImagesOutcome
                 */
                DescribePlatformImagesOutcome DescribePlatformImages(const Model::DescribePlatformImagesRequest &request);
                void DescribePlatformImagesAsync(const Model::DescribePlatformImagesRequest& request, const DescribePlatformImagesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePlatformImagesOutcomeCallable DescribePlatformImagesCallable(const Model::DescribePlatformImagesRequest& request);

                /**
                 *该接口用于查询内置镜像列表
                 * @param req DescribePresetImageListRequest
                 * @return DescribePresetImageListOutcome
                 */
                DescribePresetImageListOutcome DescribePresetImageList(const Model::DescribePresetImageListRequest &request);
                void DescribePresetImageListAsync(const Model::DescribePresetImageListRequest& request, const DescribePresetImageListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePresetImageListOutcomeCallable DescribePresetImageListCallable(const Model::DescribePresetImageListRequest& request);

                /**
                 *公共算法版本列表
                 * @param req DescribePublicAlgoVersionListRequest
                 * @return DescribePublicAlgoVersionListOutcome
                 */
                DescribePublicAlgoVersionListOutcome DescribePublicAlgoVersionList(const Model::DescribePublicAlgoVersionListRequest &request);
                void DescribePublicAlgoVersionListAsync(const Model::DescribePublicAlgoVersionListRequest& request, const DescribePublicAlgoVersionListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribePublicAlgoVersionListOutcomeCallable DescribePublicAlgoVersionListCallable(const Model::DescribePublicAlgoVersionListRequest& request);

                /**
                 *获取角色详情
                 * @param req DescribeRoleRequest
                 * @return DescribeRoleOutcome
                 */
                DescribeRoleOutcome DescribeRole(const Model::DescribeRoleRequest &request);
                void DescribeRoleAsync(const Model::DescribeRoleRequest& request, const DescribeRoleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeRoleOutcomeCallable DescribeRoleCallable(const Model::DescribeRoleRequest& request);

                /**
                 *获取角色下已授权的用户列表
                 * @param req DescribeRoleUsersRequest
                 * @return DescribeRoleUsersOutcome
                 */
                DescribeRoleUsersOutcome DescribeRoleUsers(const Model::DescribeRoleUsersRequest &request);
                void DescribeRoleUsersAsync(const Model::DescribeRoleUsersRequest& request, const DescribeRoleUsersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeRoleUsersOutcomeCallable DescribeRoleUsersCallable(const Model::DescribeRoleUsersRequest& request);

                /**
                 *获取角色列表
                 * @param req DescribeRolesRequest
                 * @return DescribeRolesOutcome
                 */
                DescribeRolesOutcome DescribeRoles(const Model::DescribeRolesRequest &request);
                void DescribeRolesAsync(const Model::DescribeRolesRequest& request, const DescribeRolesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeRolesOutcomeCallable DescribeRolesCallable(const Model::DescribeRolesRequest& request);

                /**
                 *获取打分页面的信息
                 * @param req DescribeScoringDetailRequest
                 * @return DescribeScoringDetailOutcome
                 */
                DescribeScoringDetailOutcome DescribeScoringDetail(const Model::DescribeScoringDetailRequest &request);
                void DescribeScoringDetailAsync(const Model::DescribeScoringDetailRequest& request, const DescribeScoringDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeScoringDetailOutcomeCallable DescribeScoringDetailCallable(const Model::DescribeScoringDetailRequest& request);

                /**
                 *批量查询子账号Linux用户信息
                 * @param req DescribeSubAccountLinuxUserInfosRequest
                 * @return DescribeSubAccountLinuxUserInfosOutcome
                 */
                DescribeSubAccountLinuxUserInfosOutcome DescribeSubAccountLinuxUserInfos(const Model::DescribeSubAccountLinuxUserInfosRequest &request);
                void DescribeSubAccountLinuxUserInfosAsync(const Model::DescribeSubAccountLinuxUserInfosRequest& request, const DescribeSubAccountLinuxUserInfosAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSubAccountLinuxUserInfosOutcomeCallable DescribeSubAccountLinuxUserInfosCallable(const Model::DescribeSubAccountLinuxUserInfosRequest& request);

                /**
                 *获取主观评测详情
                 * @param req DescribeSubjectiveEvaluationRequest
                 * @return DescribeSubjectiveEvaluationOutcome
                 */
                DescribeSubjectiveEvaluationOutcome DescribeSubjectiveEvaluation(const Model::DescribeSubjectiveEvaluationRequest &request);
                void DescribeSubjectiveEvaluationAsync(const Model::DescribeSubjectiveEvaluationRequest& request, const DescribeSubjectiveEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSubjectiveEvaluationOutcomeCallable DescribeSubjectiveEvaluationCallable(const Model::DescribeSubjectiveEvaluationRequest& request);

                /**
                 *获取主观评测模型推理输出
                 * @param req DescribeSubjectiveEvaluationOutputsRequest
                 * @return DescribeSubjectiveEvaluationOutputsOutcome
                 */
                DescribeSubjectiveEvaluationOutputsOutcome DescribeSubjectiveEvaluationOutputs(const Model::DescribeSubjectiveEvaluationOutputsRequest &request);
                void DescribeSubjectiveEvaluationOutputsAsync(const Model::DescribeSubjectiveEvaluationOutputsRequest& request, const DescribeSubjectiveEvaluationOutputsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSubjectiveEvaluationOutputsOutcomeCallable DescribeSubjectiveEvaluationOutputsCallable(const Model::DescribeSubjectiveEvaluationOutputsRequest& request);

                /**
                 *获取主观评测推理进度接口
                 * @param req DescribeSubjectiveEvaluationProgressRequest
                 * @return DescribeSubjectiveEvaluationProgressOutcome
                 */
                DescribeSubjectiveEvaluationProgressOutcome DescribeSubjectiveEvaluationProgress(const Model::DescribeSubjectiveEvaluationProgressRequest &request);
                void DescribeSubjectiveEvaluationProgressAsync(const Model::DescribeSubjectiveEvaluationProgressRequest& request, const DescribeSubjectiveEvaluationProgressAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSubjectiveEvaluationProgressOutcomeCallable DescribeSubjectiveEvaluationProgressCallable(const Model::DescribeSubjectiveEvaluationProgressRequest& request);

                /**
                 *获取主观评测任务列表
                 * @param req DescribeSubjectiveEvaluationsRequest
                 * @return DescribeSubjectiveEvaluationsOutcome
                 */
                DescribeSubjectiveEvaluationsOutcome DescribeSubjectiveEvaluations(const Model::DescribeSubjectiveEvaluationsRequest &request);
                void DescribeSubjectiveEvaluationsAsync(const Model::DescribeSubjectiveEvaluationsRequest& request, const DescribeSubjectiveEvaluationsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSubjectiveEvaluationsOutcomeCallable DescribeSubjectiveEvaluationsCallable(const Model::DescribeSubjectiveEvaluationsRequest& request);

                /**
                 *查询模型版本
                 * @param req DescribeTrainingModelVersionRequest
                 * @return DescribeTrainingModelVersionOutcome
                 */
                DescribeTrainingModelVersionOutcome DescribeTrainingModelVersion(const Model::DescribeTrainingModelVersionRequest &request);
                void DescribeTrainingModelVersionAsync(const Model::DescribeTrainingModelVersionRequest& request, const DescribeTrainingModelVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTrainingModelVersionOutcomeCallable DescribeTrainingModelVersionCallable(const Model::DescribeTrainingModelVersionRequest& request);

                /**
                 *模型版本列表
                 * @param req DescribeTrainingModelVersionsRequest
                 * @return DescribeTrainingModelVersionsOutcome
                 */
                DescribeTrainingModelVersionsOutcome DescribeTrainingModelVersions(const Model::DescribeTrainingModelVersionsRequest &request);
                void DescribeTrainingModelVersionsAsync(const Model::DescribeTrainingModelVersionsRequest& request, const DescribeTrainingModelVersionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTrainingModelVersionsOutcomeCallable DescribeTrainingModelVersionsCallable(const Model::DescribeTrainingModelVersionsRequest& request);

                /**
                 *训练任务详情
                 * @param req DescribeTrainingTaskRequest
                 * @return DescribeTrainingTaskOutcome
                 */
                DescribeTrainingTaskOutcome DescribeTrainingTask(const Model::DescribeTrainingTaskRequest &request);
                void DescribeTrainingTaskAsync(const Model::DescribeTrainingTaskRequest& request, const DescribeTrainingTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTrainingTaskOutcomeCallable DescribeTrainingTaskCallable(const Model::DescribeTrainingTaskRequest& request);

                /**
                 *获取单个训练任务实例的登录链接
                 * @param req DescribeTrainingTaskPodUrlRequest
                 * @return DescribeTrainingTaskPodUrlOutcome
                 */
                DescribeTrainingTaskPodUrlOutcome DescribeTrainingTaskPodUrl(const Model::DescribeTrainingTaskPodUrlRequest &request);
                void DescribeTrainingTaskPodUrlAsync(const Model::DescribeTrainingTaskPodUrlRequest& request, const DescribeTrainingTaskPodUrlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTrainingTaskPodUrlOutcomeCallable DescribeTrainingTaskPodUrlCallable(const Model::DescribeTrainingTaskPodUrlRequest& request);

                /**
                 *训练任务pod列表
                 * @param req DescribeTrainingTaskPodsRequest
                 * @return DescribeTrainingTaskPodsOutcome
                 */
                DescribeTrainingTaskPodsOutcome DescribeTrainingTaskPods(const Model::DescribeTrainingTaskPodsRequest &request);
                void DescribeTrainingTaskPodsAsync(const Model::DescribeTrainingTaskPodsRequest& request, const DescribeTrainingTaskPodsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTrainingTaskPodsOutcomeCallable DescribeTrainingTaskPodsCallable(const Model::DescribeTrainingTaskPodsRequest& request);

                /**
                 *训练任务列表
                 * @param req DescribeTrainingTasksRequest
                 * @return DescribeTrainingTasksOutcome
                 */
                DescribeTrainingTasksOutcome DescribeTrainingTasks(const Model::DescribeTrainingTasksRequest &request);
                void DescribeTrainingTasksAsync(const Model::DescribeTrainingTasksRequest& request, const DescribeTrainingTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTrainingTasksOutcomeCallable DescribeTrainingTasksCallable(const Model::DescribeTrainingTasksRequest& request);

                /**
                 *获取已上传文件解析后的指标配置
                 * @param req DescribeUploadedAggregatedMetricsConfigRequest
                 * @return DescribeUploadedAggregatedMetricsConfigOutcome
                 */
                DescribeUploadedAggregatedMetricsConfigOutcome DescribeUploadedAggregatedMetricsConfig(const Model::DescribeUploadedAggregatedMetricsConfigRequest &request);
                void DescribeUploadedAggregatedMetricsConfigAsync(const Model::DescribeUploadedAggregatedMetricsConfigRequest& request, const DescribeUploadedAggregatedMetricsConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeUploadedAggregatedMetricsConfigOutcomeCallable DescribeUploadedAggregatedMetricsConfigCallable(const Model::DescribeUploadedAggregatedMetricsConfigRequest& request);

                /**
                 *获取已上传的聚合指标配置文件
                 * @param req DescribeUploadedAggregatedMetricsFilesRequest
                 * @return DescribeUploadedAggregatedMetricsFilesOutcome
                 */
                DescribeUploadedAggregatedMetricsFilesOutcome DescribeUploadedAggregatedMetricsFiles(const Model::DescribeUploadedAggregatedMetricsFilesRequest &request);
                void DescribeUploadedAggregatedMetricsFilesAsync(const Model::DescribeUploadedAggregatedMetricsFilesRequest& request, const DescribeUploadedAggregatedMetricsFilesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeUploadedAggregatedMetricsFilesOutcomeCallable DescribeUploadedAggregatedMetricsFilesCallable(const Model::DescribeUploadedAggregatedMetricsFilesRequest& request);

                /**
                 *获取已上传文件解析后的指标配置
                 * @param req DescribeUploadedDatasetMetricsConfigRequest
                 * @return DescribeUploadedDatasetMetricsConfigOutcome
                 */
                DescribeUploadedDatasetMetricsConfigOutcome DescribeUploadedDatasetMetricsConfig(const Model::DescribeUploadedDatasetMetricsConfigRequest &request);
                void DescribeUploadedDatasetMetricsConfigAsync(const Model::DescribeUploadedDatasetMetricsConfigRequest& request, const DescribeUploadedDatasetMetricsConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeUploadedDatasetMetricsConfigOutcomeCallable DescribeUploadedDatasetMetricsConfigCallable(const Model::DescribeUploadedDatasetMetricsConfigRequest& request);

                /**
                 *获取已上传的指标配置文件
                 * @param req DescribeUploadedDatasetMetricsFilesRequest
                 * @return DescribeUploadedDatasetMetricsFilesOutcome
                 */
                DescribeUploadedDatasetMetricsFilesOutcome DescribeUploadedDatasetMetricsFiles(const Model::DescribeUploadedDatasetMetricsFilesRequest &request);
                void DescribeUploadedDatasetMetricsFilesAsync(const Model::DescribeUploadedDatasetMetricsFilesRequest& request, const DescribeUploadedDatasetMetricsFilesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeUploadedDatasetMetricsFilesOutcomeCallable DescribeUploadedDatasetMetricsFilesCallable(const Model::DescribeUploadedDatasetMetricsFilesRequest& request);

                /**
                 *查询工作空间详情
                 * @param req DescribeWorkspaceRequest
                 * @return DescribeWorkspaceOutcome
                 */
                DescribeWorkspaceOutcome DescribeWorkspace(const Model::DescribeWorkspaceRequest &request);
                void DescribeWorkspaceAsync(const Model::DescribeWorkspaceRequest& request, const DescribeWorkspaceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeWorkspaceOutcomeCallable DescribeWorkspaceCallable(const Model::DescribeWorkspaceRequest& request);

                /**
                 *查询空间成员列表
                 * @param req DescribeWorkspaceMembersRequest
                 * @return DescribeWorkspaceMembersOutcome
                 */
                DescribeWorkspaceMembersOutcome DescribeWorkspaceMembers(const Model::DescribeWorkspaceMembersRequest &request);
                void DescribeWorkspaceMembersAsync(const Model::DescribeWorkspaceMembersRequest& request, const DescribeWorkspaceMembersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeWorkspaceMembersOutcomeCallable DescribeWorkspaceMembersCallable(const Model::DescribeWorkspaceMembersRequest& request);

                /**
                 *## DescribeWorkspaceQuotaUsage 接口文档

### 接口描述
查询工作空间配额用量信息。该接口用于查询指定工作空间下某个子账号的配额使用情况，支持多种配额类型（CBS存储配额、Notebook开发机数量配额、托管按量资源规格限制）。

### 错误码

| 错误码 | 说明 |
|--------|------|
| InvalidParameterValue | 参数值无效（如必填参数为空、QuotaType不在枚举范围内） |
| FailedOperation.QueryDatabaseFail | 数据库查询失败 |

### 示例

**请求示例**：
```json
{
  "QuotaType": "Notebook",
  "SupervisorUin": "100012345678",
  "SupervisorSubUin": "100012345679",
  "TiProjectId": "ti-proj-123456"
}
```

**响应示例**：
```json
{
  "QuotaType": "Notebook",
  "QuotaEnabled": true,
  "TotalQuota": 10,
  "UsedQuota": 3,
}
```
                 * @param req DescribeWorkspaceQuotaUsageRequest
                 * @return DescribeWorkspaceQuotaUsageOutcome
                 */
                DescribeWorkspaceQuotaUsageOutcome DescribeWorkspaceQuotaUsage(const Model::DescribeWorkspaceQuotaUsageRequest &request);
                void DescribeWorkspaceQuotaUsageAsync(const Model::DescribeWorkspaceQuotaUsageRequest& request, const DescribeWorkspaceQuotaUsageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeWorkspaceQuotaUsageOutcomeCallable DescribeWorkspaceQuotaUsageCallable(const Model::DescribeWorkspaceQuotaUsageRequest& request);

                /**
                 *# DescribeWorkspaceQuotas 接口文档

## 接口描述

查询指定工作空间下的配额配置和配额列表。该接口用于获取主账号在某个工作空间下的配额管理配置，包括是否启用配额管理、默认配额值以及针对子账号或用户组的具体配额分配情况。

支持三种配额类型：
- **CBS**：CBS存储配额管理
- **Notebook**：开发机数量配额管理
- **PostPaySpec**：托管按量资源规格限制



## 请求参数

### 公共参数（HTTP Header）
| 参数名 | 类型 | 必填 | 描述 |
|--------|------|------|------|
| X-TC-Uin | string | 是 | 主账号Uin |
| X-TC-ProjectId | uint32 | 是 | 工作空间ID |

### 请求体参数
| 参数名 | 类型 | 必填 | 描述 |
|--------|------|------|------|
| QuotaType | string | 是 | 配额类型，可选值：<br>- `CBS`：CBS存储配额<br>- `Notebook`：开发机数量配额<br>- `PostPaySpec`：托管按量资源规格限制 |

## 响应参数

| 参数名 | 类型 | 描述 |
|--------|------|------|
| QuotaType | string | 配额类型 |
| QuotaEnabled | bool | 是否启用配额管理功能 |
| DefaultQuota | WorkspaceQuota | 默认配额配置（当QuotaEnabled为false时为空对象） |
| Quotas | ][WorkspaceQuota | 配额列表，包含所有子账号或用户组的配额配置（仅当QuotaEnabled为true时返回） |

### WorkspaceQuota

| 参数名 | 类型 | 描述 |
|--------|------|------|
| Id | string | 配额ID，格式：<br>- 用户配额：`{quota_type}-{uin}-{subuin}-{TiProjectId}`<br>- 用户组配额：`{quota_type}-{uin}-{groupid}-{TiProjectId}`<br>- 默认配额：`{quota_type}-{uin}-default-{TiProjectId}` |
| QuotaType | string | 配额类型 |
| Uin | string | 主账号Uin |
| SubUin | string | 子账号Uin（当TargetType为USER时有值） |
| SubUinName | string | 子账号名称（当TargetType为USER时有值） |
| QuotaValue | uint32 | 配额值：<br>- CBS：容量（GiB），默认100，范围10-10000<br>- Notebook：数量（个），默认1，范围1-999<br>- PostPaySpec：无意义，关注QuotaData字段 |
| QuotaData | []string | 配额数据（JSON数组格式）：<br>- 当QuotaType为PostPaySpec时，存储允许使用的规格ID列表 |
| TargetType | string | 配额目标类型：<br>- `USER`：用户配额<br>- `USER_GROUP`：用户组配额 |
| GroupId | string | 用户组ID（当TargetType为USER_GROUP时有值） |
| GroupName | string | 用户组名称（当TargetType为USER_GROUP时有值） |
| TiProjectId | string | 工作空间ID |

## 业务逻辑

1. **参数校验**：验证QuotaType参数是否合法
2. **查询配额配置**：根据主账号Uin、工作空间ID和配额类型查询配额配置
3. **配置不存在**：
   - 返回系统默认的配额启用状态和默认配额值
   - CBS默认启用，默认值100GiB
   - Notebook默认启用，默认值1个
   - PostPaySpec默认不启用
4. **配置存在但未启用**：
   - QuotaEnabled返回false
   - DefaultQuota返回空对象
   - Quotas不返回
5. **配置存在且已启用**：
   - QuotaEnabled返回true
   - DefaultQuota返回配置的默认配额值
   - Quotas返回所有子账号或用户组的配额列表
   - 自动反序列化QuotaData字段（JSON数组）

## 使用场景

1. **配额管理页面初始化**：获取当前工作空间的配额配置状态
2. **配额列表展示**：展示所有子账号或用户组的配额分配情况
3. **配额编辑前查询**：在修改配额前获取当前配置
4. **权限控制判断**：判断是否启用了配额管理功能

## 错误码

| 错误码 | 描述 | 解决方案 |
|--------|------|----------|
| InvalidParameterValue | 参数值错误 | 检查QuotaType参数是否为合法值（CBS/Notebook/PostPaySpec） |
| FailedOperation.QueryDatabaseFail | 数据库查询失败 | 稍后重试或联系管理员 |

## 请求示例

```json
{
  "QuotaType": "CBS"
}
```

**HTTP Header:**
```
X-TC-Uin: 100012345678
X-TC-ProjectId: 123456
```

## 响应示例

### 示例1：配额已启用且有配额列表

```json
{
  "QuotaType": "CBS",
  "QuotaEnabled": true,
  "DefaultQuota": {
    "Id": "CBS-100012345678-default-123456",
    "QuotaType": "CBS",
    "Uin": "100012345678",
    "SubUin": "",
    "SubUinName": "",
    "QuotaValue": 100,
    "QuotaData": [],
    "TargetType": "",
    "GroupId": "",
    "GroupName": "",
    "TiProjectId": "123456"
  },
  "Quotas": [
    {
      "Id": "CBS-100012345678-100012345679-123456",
      "QuotaType": "CBS",
      "Uin": "100012345678",
      "SubUin": "100012345679",
      "SubUinName": "张三",
      "QuotaValue": 200,
      "QuotaData": [],
      "TargetType": "USER",
      "GroupId": "",
      "GroupName": "",
      "TiProjectId": "123456"
    },
    {
      "Id": "CBS-100012345678-group001-123456",
      "QuotaType": "CBS",
      "Uin": "100012345678",
      "SubUin": "",
      "SubUinName": "",
      "QuotaValue": 500,
      "QuotaData": [],
      "TargetType": "USER_GROUP",
      "GroupId": "group001",
      "GroupName": "开发组",
      "TiProjectId": "123456"
    }
  ]
}
```

### 示例2：配额未启用

```json
{
  "QuotaType": "PostPaySpec",
  "QuotaEnabled": false,
  "DefaultQuota": {},
  "Quotas": []
}
```

### 示例3：PostPaySpec类型配额（带QuotaData）

```json
{
  "QuotaType": "PostPaySpec",
  "QuotaEnabled": true,
  "DefaultQuota": {
    "Id": "PostPaySpec-100012345678-default-123456",
    "QuotaType": "PostPaySpec",
    "Uin": "100012345678",
    "SubUin": "",
    "SubUinName": "",
    "QuotaValue": 0,
    "QuotaData": ["spec-001", "spec-002", "spec-003"],
    "TargetType": "",
    "GroupId": "",
    "GroupName": "",
    "TiProjectId": "123456"
  },
  "Quotas": [
    {
      "Id": "PostPaySpec-100012345678-100012345679-123456",
      "QuotaType": "PostPaySpec",
      "Uin": "100012345678",
      "SubUin": "100012345679",
      "SubUinName": "李四",
      "QuotaValue": 0,
      "QuotaData": ["spec-001", "spec-002"],
      "TargetType": "USER",
      "GroupId": "",
      "GroupName": "",
      "TiProjectId": "123456"
    }
  ]
}
```

## 注意事项

1. **配额继承规则**：
   - 如果子账号或用户组没有单独配置配额，则使用DefaultQuota的值
   - 用户组配额优先级高于默认配额，用户配额优先级最高

2. **QuotaData字段**：
   - 仅在QuotaType为PostPaySpec时有实际意义
   - 存储的是允许使用的规格ID列表
   - 其他类型的配额该字段为空数组

3. **TargetType字段**：
   - DefaultQuota的TargetType为空字符串
   - Quotas列表中的每个配额都有明确的TargetType

4. **配额值单位**：
   - CBS配额：GiB（1 GiB = 1024 MiB）
   - Notebook配额：个数

5. **性能优化**：
   - 接口会一次性返回所有配额列表，避免多次查询
   - 建议前端做好缓存，减少重复请求
                 * @param req DescribeWorkspaceQuotasRequest
                 * @return DescribeWorkspaceQuotasOutcome
                 */
                DescribeWorkspaceQuotasOutcome DescribeWorkspaceQuotas(const Model::DescribeWorkspaceQuotasRequest &request);
                void DescribeWorkspaceQuotasAsync(const Model::DescribeWorkspaceQuotasRequest& request, const DescribeWorkspaceQuotasAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeWorkspaceQuotasOutcomeCallable DescribeWorkspaceQuotasCallable(const Model::DescribeWorkspaceQuotasRequest& request);

                /**
                 *查询工作空间列表
                 * @param req DescribeWorkspacesRequest
                 * @return DescribeWorkspacesOutcome
                 */
                DescribeWorkspacesOutcome DescribeWorkspaces(const Model::DescribeWorkspacesRequest &request);
                void DescribeWorkspacesAsync(const Model::DescribeWorkspacesRequest& request, const DescribeWorkspacesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeWorkspacesOutcomeCallable DescribeWorkspacesCallable(const Model::DescribeWorkspacesRequest& request);

                /**
                 *开启CLS日志投递
                 * @param req EnableTrainingTaskClsConfigRequest
                 * @return EnableTrainingTaskClsConfigOutcome
                 */
                EnableTrainingTaskClsConfigOutcome EnableTrainingTaskClsConfig(const Model::EnableTrainingTaskClsConfigRequest &request);
                void EnableTrainingTaskClsConfigAsync(const Model::EnableTrainingTaskClsConfigRequest& request, const EnableTrainingTaskClsConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                EnableTrainingTaskClsConfigOutcomeCallable EnableTrainingTaskClsConfigCallable(const Model::EnableTrainingTaskClsConfigRequest& request);

                /**
                 *编辑基线标准
                 * @param req ModifyBaselineRequest
                 * @return ModifyBaselineOutcome
                 */
                ModifyBaselineOutcome ModifyBaseline(const Model::ModifyBaselineRequest &request);
                void ModifyBaselineAsync(const Model::ModifyBaselineRequest& request, const ModifyBaselineAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyBaselineOutcomeCallable ModifyBaselineCallable(const Model::ModifyBaselineRequest& request);

                /**
                 *编辑待评测模型服务配置；按供应商编辑与单独编辑模型互斥，Supplier 与 ModelInfo 必须且只能填写一个
                 * @param req ModifyEvaluationModelInfoRequest
                 * @return ModifyEvaluationModelInfoOutcome
                 */
                ModifyEvaluationModelInfoOutcome ModifyEvaluationModelInfo(const Model::ModifyEvaluationModelInfoRequest &request);
                void ModifyEvaluationModelInfoAsync(const Model::ModifyEvaluationModelInfoRequest& request, const ModifyEvaluationModelInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyEvaluationModelInfoOutcomeCallable ModifyEvaluationModelInfoCallable(const Model::ModifyEvaluationModelInfoRequest& request);

                /**
                 *编辑评测项
                 * @param req ModifyEvaluationSetRequest
                 * @return ModifyEvaluationSetOutcome
                 */
                ModifyEvaluationSetOutcome ModifyEvaluationSet(const Model::ModifyEvaluationSetRequest &request);
                void ModifyEvaluationSetAsync(const Model::ModifyEvaluationSetRequest& request, const ModifyEvaluationSetAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyEvaluationSetOutcomeCallable ModifyEvaluationSetCallable(const Model::ModifyEvaluationSetRequest& request);

                /**
                 *编辑评测模板
                 * @param req ModifyEvaluationTemplateRequest
                 * @return ModifyEvaluationTemplateOutcome
                 */
                ModifyEvaluationTemplateOutcome ModifyEvaluationTemplate(const Model::ModifyEvaluationTemplateRequest &request);
                void ModifyEvaluationTemplateAsync(const Model::ModifyEvaluationTemplateRequest& request, const ModifyEvaluationTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyEvaluationTemplateOutcomeCallable ModifyEvaluationTemplateCallable(const Model::ModifyEvaluationTemplateRequest& request);

                /**
                 *用于更新模型服务
                 * @param req ModifyModelServiceRequest
                 * @return ModifyModelServiceOutcome
                 */
                ModifyModelServiceOutcome ModifyModelService(const Model::ModifyModelServiceRequest &request);
                void ModifyModelServiceAsync(const Model::ModifyModelServiceRequest& request, const ModifyModelServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyModelServiceOutcomeCallable ModifyModelServiceCallable(const Model::ModifyModelServiceRequest& request);

                /**
                 *修改一个 AuthToken
                 * @param req ModifyModelServiceAuthTokenRequest
                 * @return ModifyModelServiceAuthTokenOutcome
                 */
                ModifyModelServiceAuthTokenOutcome ModifyModelServiceAuthToken(const Model::ModifyModelServiceAuthTokenRequest &request);
                void ModifyModelServiceAuthTokenAsync(const Model::ModifyModelServiceAuthTokenRequest& request, const ModifyModelServiceAuthTokenAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyModelServiceAuthTokenOutcomeCallable ModifyModelServiceAuthTokenCallable(const Model::ModifyModelServiceAuthTokenRequest& request);

                /**
                 *修改服务鉴权配置
                 * @param req ModifyModelServiceAuthorizationRequest
                 * @return ModifyModelServiceAuthorizationOutcome
                 */
                ModifyModelServiceAuthorizationOutcome ModifyModelServiceAuthorization(const Model::ModifyModelServiceAuthorizationRequest &request);
                void ModifyModelServiceAuthorizationAsync(const Model::ModifyModelServiceAuthorizationRequest& request, const ModifyModelServiceAuthorizationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyModelServiceAuthorizationOutcomeCallable ModifyModelServiceAuthorizationCallable(const Model::ModifyModelServiceAuthorizationRequest& request);

                /**
                 *修改Notebook
                 * @param req ModifyNotebookRequest
                 * @return ModifyNotebookOutcome
                 */
                ModifyNotebookOutcome ModifyNotebook(const Model::ModifyNotebookRequest &request);
                void ModifyNotebookAsync(const Model::ModifyNotebookRequest& request, const ModifyNotebookAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyNotebookOutcomeCallable ModifyNotebookCallable(const Model::ModifyNotebookRequest& request);

                /**
                 *修改Notebook标签
                 * @param req ModifyNotebookTagsRequest
                 * @return ModifyNotebookTagsOutcome
                 */
                ModifyNotebookTagsOutcome ModifyNotebookTags(const Model::ModifyNotebookTagsRequest &request);
                void ModifyNotebookTagsAsync(const Model::ModifyNotebookTagsRequest& request, const ModifyNotebookTagsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyNotebookTagsOutcomeCallable ModifyNotebookTagsCallable(const Model::ModifyNotebookTagsRequest& request);

                /**
                 *编辑客观评测接口
                 * @param req ModifyObjectiveEvaluationRequest
                 * @return ModifyObjectiveEvaluationOutcome
                 */
                ModifyObjectiveEvaluationOutcome ModifyObjectiveEvaluation(const Model::ModifyObjectiveEvaluationRequest &request);
                void ModifyObjectiveEvaluationAsync(const Model::ModifyObjectiveEvaluationRequest& request, const ModifyObjectiveEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyObjectiveEvaluationOutcomeCallable ModifyObjectiveEvaluationCallable(const Model::ModifyObjectiveEvaluationRequest& request);

                /**
                 *修改评测整体指标权重
                 * @param req ModifyObjectiveEvaluationMetricsWeightsRequest
                 * @return ModifyObjectiveEvaluationMetricsWeightsOutcome
                 */
                ModifyObjectiveEvaluationMetricsWeightsOutcome ModifyObjectiveEvaluationMetricsWeights(const Model::ModifyObjectiveEvaluationMetricsWeightsRequest &request);
                void ModifyObjectiveEvaluationMetricsWeightsAsync(const Model::ModifyObjectiveEvaluationMetricsWeightsRequest& request, const ModifyObjectiveEvaluationMetricsWeightsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyObjectiveEvaluationMetricsWeightsOutcomeCallable ModifyObjectiveEvaluationMetricsWeightsCallable(const Model::ModifyObjectiveEvaluationMetricsWeightsRequest& request);

                /**
                 *修改客观评测名称
                 * @param req ModifyObjectiveEvaluationNameRequest
                 * @return ModifyObjectiveEvaluationNameOutcome
                 */
                ModifyObjectiveEvaluationNameOutcome ModifyObjectiveEvaluationName(const Model::ModifyObjectiveEvaluationNameRequest &request);
                void ModifyObjectiveEvaluationNameAsync(const Model::ModifyObjectiveEvaluationNameRequest& request, const ModifyObjectiveEvaluationNameAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyObjectiveEvaluationNameOutcomeCallable ModifyObjectiveEvaluationNameCallable(const Model::ModifyObjectiveEvaluationNameRequest& request);

                /**
                 *修改客观评测任务标签
                 * @param req ModifyObjevalTagsRequest
                 * @return ModifyObjevalTagsOutcome
                 */
                ModifyObjevalTagsOutcome ModifyObjevalTags(const Model::ModifyObjevalTagsRequest &request);
                void ModifyObjevalTagsAsync(const Model::ModifyObjevalTagsRequest& request, const ModifyObjevalTagsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyObjevalTagsOutcomeCallable ModifyObjevalTagsCallable(const Model::ModifyObjevalTagsRequest& request);

                /**
                 *修改性能评测接口
                 * @param req ModifyPerformanceEvaluationRequest
                 * @return ModifyPerformanceEvaluationOutcome
                 */
                ModifyPerformanceEvaluationOutcome ModifyPerformanceEvaluation(const Model::ModifyPerformanceEvaluationRequest &request);
                void ModifyPerformanceEvaluationAsync(const Model::ModifyPerformanceEvaluationRequest& request, const ModifyPerformanceEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyPerformanceEvaluationOutcomeCallable ModifyPerformanceEvaluationCallable(const Model::ModifyPerformanceEvaluationRequest& request);

                /**
                 *编辑性能评测任务最终指标配置
                 * @param req ModifyPerformanceEvaluationConclusionConfigRequest
                 * @return ModifyPerformanceEvaluationConclusionConfigOutcome
                 */
                ModifyPerformanceEvaluationConclusionConfigOutcome ModifyPerformanceEvaluationConclusionConfig(const Model::ModifyPerformanceEvaluationConclusionConfigRequest &request);
                void ModifyPerformanceEvaluationConclusionConfigAsync(const Model::ModifyPerformanceEvaluationConclusionConfigRequest& request, const ModifyPerformanceEvaluationConclusionConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyPerformanceEvaluationConclusionConfigOutcomeCallable ModifyPerformanceEvaluationConclusionConfigCallable(const Model::ModifyPerformanceEvaluationConclusionConfigRequest& request);

                /**
                 *修改自定义角色
                 * @param req ModifyRoleRequest
                 * @return ModifyRoleOutcome
                 */
                ModifyRoleOutcome ModifyRole(const Model::ModifyRoleRequest &request);
                void ModifyRoleAsync(const Model::ModifyRoleRequest& request, const ModifyRoleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyRoleOutcomeCallable ModifyRoleCallable(const Model::ModifyRoleRequest& request);

                /**
                 *修改自定义角色的权限规则
                 * @param req ModifyRoleAccessRulesRequest
                 * @return ModifyRoleAccessRulesOutcome
                 */
                ModifyRoleAccessRulesOutcome ModifyRoleAccessRules(const Model::ModifyRoleAccessRulesRequest &request);
                void ModifyRoleAccessRulesAsync(const Model::ModifyRoleAccessRulesRequest& request, const ModifyRoleAccessRulesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyRoleAccessRulesOutcomeCallable ModifyRoleAccessRulesCallable(const Model::ModifyRoleAccessRulesRequest& request);

                /**
                 *修改角色下用户的授权状态
                 * @param req ModifyRoleUserGrantRequest
                 * @return ModifyRoleUserGrantOutcome
                 */
                ModifyRoleUserGrantOutcome ModifyRoleUserGrant(const Model::ModifyRoleUserGrantRequest &request);
                void ModifyRoleUserGrantAsync(const Model::ModifyRoleUserGrantRequest& request, const ModifyRoleUserGrantAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyRoleUserGrantOutcomeCallable ModifyRoleUserGrantCallable(const Model::ModifyRoleUserGrantRequest& request);

                /**
                 *更新推理服务组流量分配
                 * @param req ModifyServiceGroupWeightsRequest
                 * @return ModifyServiceGroupWeightsOutcome
                 */
                ModifyServiceGroupWeightsOutcome ModifyServiceGroupWeights(const Model::ModifyServiceGroupWeightsRequest &request);
                void ModifyServiceGroupWeightsAsync(const Model::ModifyServiceGroupWeightsRequest& request, const ModifyServiceGroupWeightsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyServiceGroupWeightsOutcomeCallable ModifyServiceGroupWeightsCallable(const Model::ModifyServiceGroupWeightsRequest& request);

                /**
                 *修改主观评测任务标签
                 * @param req ModifySubevalTagsRequest
                 * @return ModifySubevalTagsOutcome
                 */
                ModifySubevalTagsOutcome ModifySubevalTags(const Model::ModifySubevalTagsRequest &request);
                void ModifySubevalTagsAsync(const Model::ModifySubevalTagsRequest& request, const ModifySubevalTagsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifySubevalTagsOutcomeCallable ModifySubevalTagsCallable(const Model::ModifySubevalTagsRequest& request);

                /**
                 *编辑主观评测接口
                 * @param req ModifySubjectiveEvaluationRequest
                 * @return ModifySubjectiveEvaluationOutcome
                 */
                ModifySubjectiveEvaluationOutcome ModifySubjectiveEvaluation(const Model::ModifySubjectiveEvaluationRequest &request);
                void ModifySubjectiveEvaluationAsync(const Model::ModifySubjectiveEvaluationRequest& request, const ModifySubjectiveEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifySubjectiveEvaluationOutcomeCallable ModifySubjectiveEvaluationCallable(const Model::ModifySubjectiveEvaluationRequest& request);

                /**
                 *修改主观评测名称
                 * @param req ModifySubjectiveEvaluationNameRequest
                 * @return ModifySubjectiveEvaluationNameOutcome
                 */
                ModifySubjectiveEvaluationNameOutcome ModifySubjectiveEvaluationName(const Model::ModifySubjectiveEvaluationNameRequest &request);
                void ModifySubjectiveEvaluationNameAsync(const Model::ModifySubjectiveEvaluationNameRequest& request, const ModifySubjectiveEvaluationNameAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifySubjectiveEvaluationNameOutcomeCallable ModifySubjectiveEvaluationNameCallable(const Model::ModifySubjectiveEvaluationNameRequest& request);

                /**
                 *更新训练任务的调度策略
                 * @param req ModifyTrainingTaskSchedulingPolicyRequest
                 * @return ModifyTrainingTaskSchedulingPolicyOutcome
                 */
                ModifyTrainingTaskSchedulingPolicyOutcome ModifyTrainingTaskSchedulingPolicy(const Model::ModifyTrainingTaskSchedulingPolicyRequest &request);
                void ModifyTrainingTaskSchedulingPolicyAsync(const Model::ModifyTrainingTaskSchedulingPolicyRequest& request, const ModifyTrainingTaskSchedulingPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyTrainingTaskSchedulingPolicyOutcomeCallable ModifyTrainingTaskSchedulingPolicyCallable(const Model::ModifyTrainingTaskSchedulingPolicyRequest& request);

                /**
                 *更新用户授权
                 * @param req ModifyUserGrantRequest
                 * @return ModifyUserGrantOutcome
                 */
                ModifyUserGrantOutcome ModifyUserGrant(const Model::ModifyUserGrantRequest &request);
                void ModifyUserGrantAsync(const Model::ModifyUserGrantRequest& request, const ModifyUserGrantAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyUserGrantOutcomeCallable ModifyUserGrantCallable(const Model::ModifyUserGrantRequest& request);

                /**
                 *更新空间用户列表
                 * @param req ModifyWorkspaceMembersRequest
                 * @return ModifyWorkspaceMembersOutcome
                 */
                ModifyWorkspaceMembersOutcome ModifyWorkspaceMembers(const Model::ModifyWorkspaceMembersRequest &request);
                void ModifyWorkspaceMembersAsync(const Model::ModifyWorkspaceMembersRequest& request, const ModifyWorkspaceMembersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyWorkspaceMembersOutcomeCallable ModifyWorkspaceMembersCallable(const Model::ModifyWorkspaceMembersRequest& request);

                /**
                 *上报训练自定义指标
                 * @param req PushTrainingMetricsRequest
                 * @return PushTrainingMetricsOutcome
                 */
                PushTrainingMetricsOutcome PushTrainingMetrics(const Model::PushTrainingMetricsRequest &request);
                void PushTrainingMetricsAsync(const Model::PushTrainingMetricsRequest& request, const PushTrainingMetricsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                PushTrainingMetricsOutcomeCallable PushTrainingMetricsCallable(const Model::PushTrainingMetricsRequest& request);

                /**
                 *启动Notebook
                 * @param req StartNotebookRequest
                 * @return StartNotebookOutcome
                 */
                StartNotebookOutcome StartNotebook(const Model::StartNotebookRequest &request);
                void StartNotebookAsync(const Model::StartNotebookRequest& request, const StartNotebookAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StartNotebookOutcomeCallable StartNotebookCallable(const Model::StartNotebookRequest& request);

                /**
                 *启动模型训练任务
                 * @param req StartTrainingTaskRequest
                 * @return StartTrainingTaskOutcome
                 */
                StartTrainingTaskOutcome StartTrainingTask(const Model::StartTrainingTaskRequest &request);
                void StartTrainingTaskAsync(const Model::StartTrainingTaskRequest& request, const StartTrainingTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StartTrainingTaskOutcomeCallable StartTrainingTaskCallable(const Model::StartTrainingTaskRequest& request);

                /**
                 *停止模型加速任务
                 * @param req StopModelAccelerateTaskRequest
                 * @return StopModelAccelerateTaskOutcome
                 */
                StopModelAccelerateTaskOutcome StopModelAccelerateTask(const Model::StopModelAccelerateTaskRequest &request);
                void StopModelAccelerateTaskAsync(const Model::StopModelAccelerateTaskRequest& request, const StopModelAccelerateTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StopModelAccelerateTaskOutcomeCallable StopModelAccelerateTaskCallable(const Model::StopModelAccelerateTaskRequest& request);

                /**
                 *停止Notebook
                 * @param req StopNotebookRequest
                 * @return StopNotebookOutcome
                 */
                StopNotebookOutcome StopNotebook(const Model::StopNotebookRequest &request);
                void StopNotebookAsync(const Model::StopNotebookRequest& request, const StopNotebookAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StopNotebookOutcomeCallable StopNotebookCallable(const Model::StopNotebookRequest& request);

                /**
                 *停止客观评测接口
                 * @param req StopObjectiveEvaluationRequest
                 * @return StopObjectiveEvaluationOutcome
                 */
                StopObjectiveEvaluationOutcome StopObjectiveEvaluation(const Model::StopObjectiveEvaluationRequest &request);
                void StopObjectiveEvaluationAsync(const Model::StopObjectiveEvaluationRequest& request, const StopObjectiveEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StopObjectiveEvaluationOutcomeCallable StopObjectiveEvaluationCallable(const Model::StopObjectiveEvaluationRequest& request);

                /**
                 *停止性能评测接口
                 * @param req StopPerformanceEvaluationRequest
                 * @return StopPerformanceEvaluationOutcome
                 */
                StopPerformanceEvaluationOutcome StopPerformanceEvaluation(const Model::StopPerformanceEvaluationRequest &request);
                void StopPerformanceEvaluationAsync(const Model::StopPerformanceEvaluationRequest& request, const StopPerformanceEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StopPerformanceEvaluationOutcomeCallable StopPerformanceEvaluationCallable(const Model::StopPerformanceEvaluationRequest& request);

                /**
                 *停止主观评测接口
                 * @param req StopSubjectiveEvaluationRequest
                 * @return StopSubjectiveEvaluationOutcome
                 */
                StopSubjectiveEvaluationOutcome StopSubjectiveEvaluation(const Model::StopSubjectiveEvaluationRequest &request);
                void StopSubjectiveEvaluationAsync(const Model::StopSubjectiveEvaluationRequest& request, const StopSubjectiveEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StopSubjectiveEvaluationOutcomeCallable StopSubjectiveEvaluationCallable(const Model::StopSubjectiveEvaluationRequest& request);

                /**
                 *停止模型训练任务
                 * @param req StopTrainingTaskRequest
                 * @return StopTrainingTaskOutcome
                 */
                StopTrainingTaskOutcome StopTrainingTask(const Model::StopTrainingTaskRequest &request);
                void StopTrainingTaskAsync(const Model::StopTrainingTaskRequest& request, const StopTrainingTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StopTrainingTaskOutcomeCallable StopTrainingTaskCallable(const Model::StopTrainingTaskRequest& request);

                /**
                 *对在线服务的回复进行打分
                 * @param req SubmitEvaluationScoreRequest
                 * @return SubmitEvaluationScoreOutcome
                 */
                SubmitEvaluationScoreOutcome SubmitEvaluationScore(const Model::SubmitEvaluationScoreRequest &request);
                void SubmitEvaluationScoreAsync(const Model::SubmitEvaluationScoreRequest& request, const SubmitEvaluationScoreAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SubmitEvaluationScoreOutcomeCallable SubmitEvaluationScoreCallable(const Model::SubmitEvaluationScoreRequest& request);

                /**
                 *更新数据源
                 * @param req UpdateDataSourceRequest
                 * @return UpdateDataSourceOutcome
                 */
                UpdateDataSourceOutcome UpdateDataSource(const Model::UpdateDataSourceRequest &request);
                void UpdateDataSourceAsync(const Model::UpdateDataSourceRequest& request, const UpdateDataSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateDataSourceOutcomeCallable UpdateDataSourceCallable(const Model::UpdateDataSourceRequest& request);

                /**
                 *创建挂载限制
                 * @param req UpdateMountLimitRequest
                 * @return UpdateMountLimitOutcome
                 */
                UpdateMountLimitOutcome UpdateMountLimit(const Model::UpdateMountLimitRequest &request);
                void UpdateMountLimitAsync(const Model::UpdateMountLimitRequest& request, const UpdateMountLimitAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateMountLimitOutcomeCallable UpdateMountLimitCallable(const Model::UpdateMountLimitRequest& request);

                /**
                 *更新子账号Linux用户信息
                 * @param req UpdateSubAccountLinuxUserInfoRequest
                 * @return UpdateSubAccountLinuxUserInfoOutcome
                 */
                UpdateSubAccountLinuxUserInfoOutcome UpdateSubAccountLinuxUserInfo(const Model::UpdateSubAccountLinuxUserInfoRequest &request);
                void UpdateSubAccountLinuxUserInfoAsync(const Model::UpdateSubAccountLinuxUserInfoRequest& request, const UpdateSubAccountLinuxUserInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateSubAccountLinuxUserInfoOutcomeCallable UpdateSubAccountLinuxUserInfoCallable(const Model::UpdateSubAccountLinuxUserInfoRequest& request);

            };
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_TIONECLIENT_H_
