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

#include <tencentcloud/tione/v20211111/TioneClient.h>
#include <tencentcloud/core/Executor.h>
#include <tencentcloud/core/Runnable.h>

using namespace TencentCloud;
using namespace TencentCloud::Tione::V20211111;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

namespace
{
    const string VERSION = "2021-11-11";
    const string ENDPOINT = "tione.tencentcloudapi.com";
}

TioneClient::TioneClient(const Credential &credential, const string &region) :
    TioneClient(credential, region, ClientProfile())
{
}

TioneClient::TioneClient(const Credential &credential, const string &region, const ClientProfile &profile) :
    AbstractClient(ENDPOINT, VERSION, credential, region, profile)
{
}


TioneClient::ChatCompletionOutcome TioneClient::ChatCompletion(const ChatCompletionRequest &request)
{
    auto outcome = MakeRequest(request, "ChatCompletion");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ChatCompletionResponse rsp = ChatCompletionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ChatCompletionOutcome(rsp);
        else
            return ChatCompletionOutcome(o.GetError());
    }
    else
    {
        return ChatCompletionOutcome(outcome.GetError());
    }
}

void TioneClient::ChatCompletionAsync(const ChatCompletionRequest& request, const ChatCompletionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ChatCompletionRequest&;
    using Resp = ChatCompletionResponse;

    DoRequestAsync<Req, Resp>(
        "ChatCompletion", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::ChatCompletionOutcomeCallable TioneClient::ChatCompletionCallable(const ChatCompletionRequest &request)
{
    const auto prom = std::make_shared<std::promise<ChatCompletionOutcome>>();
    ChatCompletionAsync(
    request,
    [prom](
        const TioneClient*,
        const ChatCompletionRequest&,
        ChatCompletionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::CreateAggregatedMetricConfigOutcome TioneClient::CreateAggregatedMetricConfig(const CreateAggregatedMetricConfigRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAggregatedMetricConfig");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAggregatedMetricConfigResponse rsp = CreateAggregatedMetricConfigResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAggregatedMetricConfigOutcome(rsp);
        else
            return CreateAggregatedMetricConfigOutcome(o.GetError());
    }
    else
    {
        return CreateAggregatedMetricConfigOutcome(outcome.GetError());
    }
}

void TioneClient::CreateAggregatedMetricConfigAsync(const CreateAggregatedMetricConfigRequest& request, const CreateAggregatedMetricConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAggregatedMetricConfigRequest&;
    using Resp = CreateAggregatedMetricConfigResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAggregatedMetricConfig", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::CreateAggregatedMetricConfigOutcomeCallable TioneClient::CreateAggregatedMetricConfigCallable(const CreateAggregatedMetricConfigRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAggregatedMetricConfigOutcome>>();
    CreateAggregatedMetricConfigAsync(
    request,
    [prom](
        const TioneClient*,
        const CreateAggregatedMetricConfigRequest&,
        CreateAggregatedMetricConfigOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::CreateBaselineOutcome TioneClient::CreateBaseline(const CreateBaselineRequest &request)
{
    auto outcome = MakeRequest(request, "CreateBaseline");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateBaselineResponse rsp = CreateBaselineResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateBaselineOutcome(rsp);
        else
            return CreateBaselineOutcome(o.GetError());
    }
    else
    {
        return CreateBaselineOutcome(outcome.GetError());
    }
}

void TioneClient::CreateBaselineAsync(const CreateBaselineRequest& request, const CreateBaselineAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateBaselineRequest&;
    using Resp = CreateBaselineResponse;

    DoRequestAsync<Req, Resp>(
        "CreateBaseline", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::CreateBaselineOutcomeCallable TioneClient::CreateBaselineCallable(const CreateBaselineRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateBaselineOutcome>>();
    CreateBaselineAsync(
    request,
    [prom](
        const TioneClient*,
        const CreateBaselineRequest&,
        CreateBaselineOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::CreateDataSourceOutcome TioneClient::CreateDataSource(const CreateDataSourceRequest &request)
{
    auto outcome = MakeRequest(request, "CreateDataSource");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateDataSourceResponse rsp = CreateDataSourceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateDataSourceOutcome(rsp);
        else
            return CreateDataSourceOutcome(o.GetError());
    }
    else
    {
        return CreateDataSourceOutcome(outcome.GetError());
    }
}

void TioneClient::CreateDataSourceAsync(const CreateDataSourceRequest& request, const CreateDataSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateDataSourceRequest&;
    using Resp = CreateDataSourceResponse;

    DoRequestAsync<Req, Resp>(
        "CreateDataSource", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::CreateDataSourceOutcomeCallable TioneClient::CreateDataSourceCallable(const CreateDataSourceRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateDataSourceOutcome>>();
    CreateDataSourceAsync(
    request,
    [prom](
        const TioneClient*,
        const CreateDataSourceRequest&,
        CreateDataSourceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::CreateDatasetOutcome TioneClient::CreateDataset(const CreateDatasetRequest &request)
{
    auto outcome = MakeRequest(request, "CreateDataset");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateDatasetResponse rsp = CreateDatasetResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateDatasetOutcome(rsp);
        else
            return CreateDatasetOutcome(o.GetError());
    }
    else
    {
        return CreateDatasetOutcome(outcome.GetError());
    }
}

void TioneClient::CreateDatasetAsync(const CreateDatasetRequest& request, const CreateDatasetAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateDatasetRequest&;
    using Resp = CreateDatasetResponse;

    DoRequestAsync<Req, Resp>(
        "CreateDataset", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::CreateDatasetOutcomeCallable TioneClient::CreateDatasetCallable(const CreateDatasetRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateDatasetOutcome>>();
    CreateDatasetAsync(
    request,
    [prom](
        const TioneClient*,
        const CreateDatasetRequest&,
        CreateDatasetOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::CreateEvaluationCustomSpecOutcome TioneClient::CreateEvaluationCustomSpec(const CreateEvaluationCustomSpecRequest &request)
{
    auto outcome = MakeRequest(request, "CreateEvaluationCustomSpec");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateEvaluationCustomSpecResponse rsp = CreateEvaluationCustomSpecResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateEvaluationCustomSpecOutcome(rsp);
        else
            return CreateEvaluationCustomSpecOutcome(o.GetError());
    }
    else
    {
        return CreateEvaluationCustomSpecOutcome(outcome.GetError());
    }
}

void TioneClient::CreateEvaluationCustomSpecAsync(const CreateEvaluationCustomSpecRequest& request, const CreateEvaluationCustomSpecAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateEvaluationCustomSpecRequest&;
    using Resp = CreateEvaluationCustomSpecResponse;

    DoRequestAsync<Req, Resp>(
        "CreateEvaluationCustomSpec", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::CreateEvaluationCustomSpecOutcomeCallable TioneClient::CreateEvaluationCustomSpecCallable(const CreateEvaluationCustomSpecRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateEvaluationCustomSpecOutcome>>();
    CreateEvaluationCustomSpecAsync(
    request,
    [prom](
        const TioneClient*,
        const CreateEvaluationCustomSpecRequest&,
        CreateEvaluationCustomSpecOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::CreateEvaluationDatasetMetricsOutcome TioneClient::CreateEvaluationDatasetMetrics(const CreateEvaluationDatasetMetricsRequest &request)
{
    auto outcome = MakeRequest(request, "CreateEvaluationDatasetMetrics");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateEvaluationDatasetMetricsResponse rsp = CreateEvaluationDatasetMetricsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateEvaluationDatasetMetricsOutcome(rsp);
        else
            return CreateEvaluationDatasetMetricsOutcome(o.GetError());
    }
    else
    {
        return CreateEvaluationDatasetMetricsOutcome(outcome.GetError());
    }
}

void TioneClient::CreateEvaluationDatasetMetricsAsync(const CreateEvaluationDatasetMetricsRequest& request, const CreateEvaluationDatasetMetricsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateEvaluationDatasetMetricsRequest&;
    using Resp = CreateEvaluationDatasetMetricsResponse;

    DoRequestAsync<Req, Resp>(
        "CreateEvaluationDatasetMetrics", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::CreateEvaluationDatasetMetricsOutcomeCallable TioneClient::CreateEvaluationDatasetMetricsCallable(const CreateEvaluationDatasetMetricsRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateEvaluationDatasetMetricsOutcome>>();
    CreateEvaluationDatasetMetricsAsync(
    request,
    [prom](
        const TioneClient*,
        const CreateEvaluationDatasetMetricsRequest&,
        CreateEvaluationDatasetMetricsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::CreateEvaluationJudgeTemplateOutcome TioneClient::CreateEvaluationJudgeTemplate(const CreateEvaluationJudgeTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "CreateEvaluationJudgeTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateEvaluationJudgeTemplateResponse rsp = CreateEvaluationJudgeTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateEvaluationJudgeTemplateOutcome(rsp);
        else
            return CreateEvaluationJudgeTemplateOutcome(o.GetError());
    }
    else
    {
        return CreateEvaluationJudgeTemplateOutcome(outcome.GetError());
    }
}

void TioneClient::CreateEvaluationJudgeTemplateAsync(const CreateEvaluationJudgeTemplateRequest& request, const CreateEvaluationJudgeTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateEvaluationJudgeTemplateRequest&;
    using Resp = CreateEvaluationJudgeTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "CreateEvaluationJudgeTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::CreateEvaluationJudgeTemplateOutcomeCallable TioneClient::CreateEvaluationJudgeTemplateCallable(const CreateEvaluationJudgeTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateEvaluationJudgeTemplateOutcome>>();
    CreateEvaluationJudgeTemplateAsync(
    request,
    [prom](
        const TioneClient*,
        const CreateEvaluationJudgeTemplateRequest&,
        CreateEvaluationJudgeTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::CreateEvaluationModelInfoOutcome TioneClient::CreateEvaluationModelInfo(const CreateEvaluationModelInfoRequest &request)
{
    auto outcome = MakeRequest(request, "CreateEvaluationModelInfo");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateEvaluationModelInfoResponse rsp = CreateEvaluationModelInfoResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateEvaluationModelInfoOutcome(rsp);
        else
            return CreateEvaluationModelInfoOutcome(o.GetError());
    }
    else
    {
        return CreateEvaluationModelInfoOutcome(outcome.GetError());
    }
}

void TioneClient::CreateEvaluationModelInfoAsync(const CreateEvaluationModelInfoRequest& request, const CreateEvaluationModelInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateEvaluationModelInfoRequest&;
    using Resp = CreateEvaluationModelInfoResponse;

    DoRequestAsync<Req, Resp>(
        "CreateEvaluationModelInfo", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::CreateEvaluationModelInfoOutcomeCallable TioneClient::CreateEvaluationModelInfoCallable(const CreateEvaluationModelInfoRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateEvaluationModelInfoOutcome>>();
    CreateEvaluationModelInfoAsync(
    request,
    [prom](
        const TioneClient*,
        const CreateEvaluationModelInfoRequest&,
        CreateEvaluationModelInfoOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::CreateEvaluationSetOutcome TioneClient::CreateEvaluationSet(const CreateEvaluationSetRequest &request)
{
    auto outcome = MakeRequest(request, "CreateEvaluationSet");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateEvaluationSetResponse rsp = CreateEvaluationSetResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateEvaluationSetOutcome(rsp);
        else
            return CreateEvaluationSetOutcome(o.GetError());
    }
    else
    {
        return CreateEvaluationSetOutcome(outcome.GetError());
    }
}

void TioneClient::CreateEvaluationSetAsync(const CreateEvaluationSetRequest& request, const CreateEvaluationSetAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateEvaluationSetRequest&;
    using Resp = CreateEvaluationSetResponse;

    DoRequestAsync<Req, Resp>(
        "CreateEvaluationSet", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::CreateEvaluationSetOutcomeCallable TioneClient::CreateEvaluationSetCallable(const CreateEvaluationSetRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateEvaluationSetOutcome>>();
    CreateEvaluationSetAsync(
    request,
    [prom](
        const TioneClient*,
        const CreateEvaluationSetRequest&,
        CreateEvaluationSetOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::CreateEvaluationTemplateOutcome TioneClient::CreateEvaluationTemplate(const CreateEvaluationTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "CreateEvaluationTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateEvaluationTemplateResponse rsp = CreateEvaluationTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateEvaluationTemplateOutcome(rsp);
        else
            return CreateEvaluationTemplateOutcome(o.GetError());
    }
    else
    {
        return CreateEvaluationTemplateOutcome(outcome.GetError());
    }
}

void TioneClient::CreateEvaluationTemplateAsync(const CreateEvaluationTemplateRequest& request, const CreateEvaluationTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateEvaluationTemplateRequest&;
    using Resp = CreateEvaluationTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "CreateEvaluationTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::CreateEvaluationTemplateOutcomeCallable TioneClient::CreateEvaluationTemplateCallable(const CreateEvaluationTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateEvaluationTemplateOutcome>>();
    CreateEvaluationTemplateAsync(
    request,
    [prom](
        const TioneClient*,
        const CreateEvaluationTemplateRequest&,
        CreateEvaluationTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::CreateExportOutcome TioneClient::CreateExport(const CreateExportRequest &request)
{
    auto outcome = MakeRequest(request, "CreateExport");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateExportResponse rsp = CreateExportResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateExportOutcome(rsp);
        else
            return CreateExportOutcome(o.GetError());
    }
    else
    {
        return CreateExportOutcome(outcome.GetError());
    }
}

void TioneClient::CreateExportAsync(const CreateExportRequest& request, const CreateExportAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateExportRequest&;
    using Resp = CreateExportResponse;

    DoRequestAsync<Req, Resp>(
        "CreateExport", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::CreateExportOutcomeCallable TioneClient::CreateExportCallable(const CreateExportRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateExportOutcome>>();
    CreateExportAsync(
    request,
    [prom](
        const TioneClient*,
        const CreateExportRequest&,
        CreateExportOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::CreateModelServiceOutcome TioneClient::CreateModelService(const CreateModelServiceRequest &request)
{
    auto outcome = MakeRequest(request, "CreateModelService");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateModelServiceResponse rsp = CreateModelServiceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateModelServiceOutcome(rsp);
        else
            return CreateModelServiceOutcome(o.GetError());
    }
    else
    {
        return CreateModelServiceOutcome(outcome.GetError());
    }
}

void TioneClient::CreateModelServiceAsync(const CreateModelServiceRequest& request, const CreateModelServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateModelServiceRequest&;
    using Resp = CreateModelServiceResponse;

    DoRequestAsync<Req, Resp>(
        "CreateModelService", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::CreateModelServiceOutcomeCallable TioneClient::CreateModelServiceCallable(const CreateModelServiceRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateModelServiceOutcome>>();
    CreateModelServiceAsync(
    request,
    [prom](
        const TioneClient*,
        const CreateModelServiceRequest&,
        CreateModelServiceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::CreateModelServiceAuthTokenOutcome TioneClient::CreateModelServiceAuthToken(const CreateModelServiceAuthTokenRequest &request)
{
    auto outcome = MakeRequest(request, "CreateModelServiceAuthToken");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateModelServiceAuthTokenResponse rsp = CreateModelServiceAuthTokenResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateModelServiceAuthTokenOutcome(rsp);
        else
            return CreateModelServiceAuthTokenOutcome(o.GetError());
    }
    else
    {
        return CreateModelServiceAuthTokenOutcome(outcome.GetError());
    }
}

void TioneClient::CreateModelServiceAuthTokenAsync(const CreateModelServiceAuthTokenRequest& request, const CreateModelServiceAuthTokenAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateModelServiceAuthTokenRequest&;
    using Resp = CreateModelServiceAuthTokenResponse;

    DoRequestAsync<Req, Resp>(
        "CreateModelServiceAuthToken", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::CreateModelServiceAuthTokenOutcomeCallable TioneClient::CreateModelServiceAuthTokenCallable(const CreateModelServiceAuthTokenRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateModelServiceAuthTokenOutcome>>();
    CreateModelServiceAuthTokenAsync(
    request,
    [prom](
        const TioneClient*,
        const CreateModelServiceAuthTokenRequest&,
        CreateModelServiceAuthTokenOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::CreateMountLimitOutcome TioneClient::CreateMountLimit(const CreateMountLimitRequest &request)
{
    auto outcome = MakeRequest(request, "CreateMountLimit");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateMountLimitResponse rsp = CreateMountLimitResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateMountLimitOutcome(rsp);
        else
            return CreateMountLimitOutcome(o.GetError());
    }
    else
    {
        return CreateMountLimitOutcome(outcome.GetError());
    }
}

void TioneClient::CreateMountLimitAsync(const CreateMountLimitRequest& request, const CreateMountLimitAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateMountLimitRequest&;
    using Resp = CreateMountLimitResponse;

    DoRequestAsync<Req, Resp>(
        "CreateMountLimit", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::CreateMountLimitOutcomeCallable TioneClient::CreateMountLimitCallable(const CreateMountLimitRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateMountLimitOutcome>>();
    CreateMountLimitAsync(
    request,
    [prom](
        const TioneClient*,
        const CreateMountLimitRequest&,
        CreateMountLimitOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::CreateNotebookOutcome TioneClient::CreateNotebook(const CreateNotebookRequest &request)
{
    auto outcome = MakeRequest(request, "CreateNotebook");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateNotebookResponse rsp = CreateNotebookResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateNotebookOutcome(rsp);
        else
            return CreateNotebookOutcome(o.GetError());
    }
    else
    {
        return CreateNotebookOutcome(outcome.GetError());
    }
}

void TioneClient::CreateNotebookAsync(const CreateNotebookRequest& request, const CreateNotebookAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateNotebookRequest&;
    using Resp = CreateNotebookResponse;

    DoRequestAsync<Req, Resp>(
        "CreateNotebook", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::CreateNotebookOutcomeCallable TioneClient::CreateNotebookCallable(const CreateNotebookRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateNotebookOutcome>>();
    CreateNotebookAsync(
    request,
    [prom](
        const TioneClient*,
        const CreateNotebookRequest&,
        CreateNotebookOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::CreateNotebookImageOutcome TioneClient::CreateNotebookImage(const CreateNotebookImageRequest &request)
{
    auto outcome = MakeRequest(request, "CreateNotebookImage");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateNotebookImageResponse rsp = CreateNotebookImageResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateNotebookImageOutcome(rsp);
        else
            return CreateNotebookImageOutcome(o.GetError());
    }
    else
    {
        return CreateNotebookImageOutcome(outcome.GetError());
    }
}

void TioneClient::CreateNotebookImageAsync(const CreateNotebookImageRequest& request, const CreateNotebookImageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateNotebookImageRequest&;
    using Resp = CreateNotebookImageResponse;

    DoRequestAsync<Req, Resp>(
        "CreateNotebookImage", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::CreateNotebookImageOutcomeCallable TioneClient::CreateNotebookImageCallable(const CreateNotebookImageRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateNotebookImageOutcome>>();
    CreateNotebookImageAsync(
    request,
    [prom](
        const TioneClient*,
        const CreateNotebookImageRequest&,
        CreateNotebookImageOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::CreateObjectiveEvaluationOutcome TioneClient::CreateObjectiveEvaluation(const CreateObjectiveEvaluationRequest &request)
{
    auto outcome = MakeRequest(request, "CreateObjectiveEvaluation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateObjectiveEvaluationResponse rsp = CreateObjectiveEvaluationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateObjectiveEvaluationOutcome(rsp);
        else
            return CreateObjectiveEvaluationOutcome(o.GetError());
    }
    else
    {
        return CreateObjectiveEvaluationOutcome(outcome.GetError());
    }
}

void TioneClient::CreateObjectiveEvaluationAsync(const CreateObjectiveEvaluationRequest& request, const CreateObjectiveEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateObjectiveEvaluationRequest&;
    using Resp = CreateObjectiveEvaluationResponse;

    DoRequestAsync<Req, Resp>(
        "CreateObjectiveEvaluation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::CreateObjectiveEvaluationOutcomeCallable TioneClient::CreateObjectiveEvaluationCallable(const CreateObjectiveEvaluationRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateObjectiveEvaluationOutcome>>();
    CreateObjectiveEvaluationAsync(
    request,
    [prom](
        const TioneClient*,
        const CreateObjectiveEvaluationRequest&,
        CreateObjectiveEvaluationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::CreateObjectiveEvaluationDraftOutcome TioneClient::CreateObjectiveEvaluationDraft(const CreateObjectiveEvaluationDraftRequest &request)
{
    auto outcome = MakeRequest(request, "CreateObjectiveEvaluationDraft");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateObjectiveEvaluationDraftResponse rsp = CreateObjectiveEvaluationDraftResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateObjectiveEvaluationDraftOutcome(rsp);
        else
            return CreateObjectiveEvaluationDraftOutcome(o.GetError());
    }
    else
    {
        return CreateObjectiveEvaluationDraftOutcome(outcome.GetError());
    }
}

void TioneClient::CreateObjectiveEvaluationDraftAsync(const CreateObjectiveEvaluationDraftRequest& request, const CreateObjectiveEvaluationDraftAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateObjectiveEvaluationDraftRequest&;
    using Resp = CreateObjectiveEvaluationDraftResponse;

    DoRequestAsync<Req, Resp>(
        "CreateObjectiveEvaluationDraft", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::CreateObjectiveEvaluationDraftOutcomeCallable TioneClient::CreateObjectiveEvaluationDraftCallable(const CreateObjectiveEvaluationDraftRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateObjectiveEvaluationDraftOutcome>>();
    CreateObjectiveEvaluationDraftAsync(
    request,
    [prom](
        const TioneClient*,
        const CreateObjectiveEvaluationDraftRequest&,
        CreateObjectiveEvaluationDraftOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::CreatePerformanceEvaluationOutcome TioneClient::CreatePerformanceEvaluation(const CreatePerformanceEvaluationRequest &request)
{
    auto outcome = MakeRequest(request, "CreatePerformanceEvaluation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreatePerformanceEvaluationResponse rsp = CreatePerformanceEvaluationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreatePerformanceEvaluationOutcome(rsp);
        else
            return CreatePerformanceEvaluationOutcome(o.GetError());
    }
    else
    {
        return CreatePerformanceEvaluationOutcome(outcome.GetError());
    }
}

void TioneClient::CreatePerformanceEvaluationAsync(const CreatePerformanceEvaluationRequest& request, const CreatePerformanceEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreatePerformanceEvaluationRequest&;
    using Resp = CreatePerformanceEvaluationResponse;

    DoRequestAsync<Req, Resp>(
        "CreatePerformanceEvaluation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::CreatePerformanceEvaluationOutcomeCallable TioneClient::CreatePerformanceEvaluationCallable(const CreatePerformanceEvaluationRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreatePerformanceEvaluationOutcome>>();
    CreatePerformanceEvaluationAsync(
    request,
    [prom](
        const TioneClient*,
        const CreatePerformanceEvaluationRequest&,
        CreatePerformanceEvaluationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::CreatePresignedNotebookUrlOutcome TioneClient::CreatePresignedNotebookUrl(const CreatePresignedNotebookUrlRequest &request)
{
    auto outcome = MakeRequest(request, "CreatePresignedNotebookUrl");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreatePresignedNotebookUrlResponse rsp = CreatePresignedNotebookUrlResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreatePresignedNotebookUrlOutcome(rsp);
        else
            return CreatePresignedNotebookUrlOutcome(o.GetError());
    }
    else
    {
        return CreatePresignedNotebookUrlOutcome(outcome.GetError());
    }
}

void TioneClient::CreatePresignedNotebookUrlAsync(const CreatePresignedNotebookUrlRequest& request, const CreatePresignedNotebookUrlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreatePresignedNotebookUrlRequest&;
    using Resp = CreatePresignedNotebookUrlResponse;

    DoRequestAsync<Req, Resp>(
        "CreatePresignedNotebookUrl", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::CreatePresignedNotebookUrlOutcomeCallable TioneClient::CreatePresignedNotebookUrlCallable(const CreatePresignedNotebookUrlRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreatePresignedNotebookUrlOutcome>>();
    CreatePresignedNotebookUrlAsync(
    request,
    [prom](
        const TioneClient*,
        const CreatePresignedNotebookUrlRequest&,
        CreatePresignedNotebookUrlOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::CreateRoleOutcome TioneClient::CreateRole(const CreateRoleRequest &request)
{
    auto outcome = MakeRequest(request, "CreateRole");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateRoleResponse rsp = CreateRoleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateRoleOutcome(rsp);
        else
            return CreateRoleOutcome(o.GetError());
    }
    else
    {
        return CreateRoleOutcome(outcome.GetError());
    }
}

void TioneClient::CreateRoleAsync(const CreateRoleRequest& request, const CreateRoleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateRoleRequest&;
    using Resp = CreateRoleResponse;

    DoRequestAsync<Req, Resp>(
        "CreateRole", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::CreateRoleOutcomeCallable TioneClient::CreateRoleCallable(const CreateRoleRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateRoleOutcome>>();
    CreateRoleAsync(
    request,
    [prom](
        const TioneClient*,
        const CreateRoleRequest&,
        CreateRoleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::CreateSubjectiveEvaluationOutcome TioneClient::CreateSubjectiveEvaluation(const CreateSubjectiveEvaluationRequest &request)
{
    auto outcome = MakeRequest(request, "CreateSubjectiveEvaluation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateSubjectiveEvaluationResponse rsp = CreateSubjectiveEvaluationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateSubjectiveEvaluationOutcome(rsp);
        else
            return CreateSubjectiveEvaluationOutcome(o.GetError());
    }
    else
    {
        return CreateSubjectiveEvaluationOutcome(outcome.GetError());
    }
}

void TioneClient::CreateSubjectiveEvaluationAsync(const CreateSubjectiveEvaluationRequest& request, const CreateSubjectiveEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateSubjectiveEvaluationRequest&;
    using Resp = CreateSubjectiveEvaluationResponse;

    DoRequestAsync<Req, Resp>(
        "CreateSubjectiveEvaluation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::CreateSubjectiveEvaluationOutcomeCallable TioneClient::CreateSubjectiveEvaluationCallable(const CreateSubjectiveEvaluationRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateSubjectiveEvaluationOutcome>>();
    CreateSubjectiveEvaluationAsync(
    request,
    [prom](
        const TioneClient*,
        const CreateSubjectiveEvaluationRequest&,
        CreateSubjectiveEvaluationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::CreateTrainingModelOutcome TioneClient::CreateTrainingModel(const CreateTrainingModelRequest &request)
{
    auto outcome = MakeRequest(request, "CreateTrainingModel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateTrainingModelResponse rsp = CreateTrainingModelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateTrainingModelOutcome(rsp);
        else
            return CreateTrainingModelOutcome(o.GetError());
    }
    else
    {
        return CreateTrainingModelOutcome(outcome.GetError());
    }
}

void TioneClient::CreateTrainingModelAsync(const CreateTrainingModelRequest& request, const CreateTrainingModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateTrainingModelRequest&;
    using Resp = CreateTrainingModelResponse;

    DoRequestAsync<Req, Resp>(
        "CreateTrainingModel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::CreateTrainingModelOutcomeCallable TioneClient::CreateTrainingModelCallable(const CreateTrainingModelRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateTrainingModelOutcome>>();
    CreateTrainingModelAsync(
    request,
    [prom](
        const TioneClient*,
        const CreateTrainingModelRequest&,
        CreateTrainingModelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::CreateTrainingTaskOutcome TioneClient::CreateTrainingTask(const CreateTrainingTaskRequest &request)
{
    auto outcome = MakeRequest(request, "CreateTrainingTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateTrainingTaskResponse rsp = CreateTrainingTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateTrainingTaskOutcome(rsp);
        else
            return CreateTrainingTaskOutcome(o.GetError());
    }
    else
    {
        return CreateTrainingTaskOutcome(outcome.GetError());
    }
}

void TioneClient::CreateTrainingTaskAsync(const CreateTrainingTaskRequest& request, const CreateTrainingTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateTrainingTaskRequest&;
    using Resp = CreateTrainingTaskResponse;

    DoRequestAsync<Req, Resp>(
        "CreateTrainingTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::CreateTrainingTaskOutcomeCallable TioneClient::CreateTrainingTaskCallable(const CreateTrainingTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateTrainingTaskOutcome>>();
    CreateTrainingTaskAsync(
    request,
    [prom](
        const TioneClient*,
        const CreateTrainingTaskRequest&,
        CreateTrainingTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DeleteAggregatedMetricConfigOutcome TioneClient::DeleteAggregatedMetricConfig(const DeleteAggregatedMetricConfigRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteAggregatedMetricConfig");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteAggregatedMetricConfigResponse rsp = DeleteAggregatedMetricConfigResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteAggregatedMetricConfigOutcome(rsp);
        else
            return DeleteAggregatedMetricConfigOutcome(o.GetError());
    }
    else
    {
        return DeleteAggregatedMetricConfigOutcome(outcome.GetError());
    }
}

void TioneClient::DeleteAggregatedMetricConfigAsync(const DeleteAggregatedMetricConfigRequest& request, const DeleteAggregatedMetricConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteAggregatedMetricConfigRequest&;
    using Resp = DeleteAggregatedMetricConfigResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteAggregatedMetricConfig", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DeleteAggregatedMetricConfigOutcomeCallable TioneClient::DeleteAggregatedMetricConfigCallable(const DeleteAggregatedMetricConfigRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteAggregatedMetricConfigOutcome>>();
    DeleteAggregatedMetricConfigAsync(
    request,
    [prom](
        const TioneClient*,
        const DeleteAggregatedMetricConfigRequest&,
        DeleteAggregatedMetricConfigOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DeleteBaselineOutcome TioneClient::DeleteBaseline(const DeleteBaselineRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteBaseline");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteBaselineResponse rsp = DeleteBaselineResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteBaselineOutcome(rsp);
        else
            return DeleteBaselineOutcome(o.GetError());
    }
    else
    {
        return DeleteBaselineOutcome(outcome.GetError());
    }
}

void TioneClient::DeleteBaselineAsync(const DeleteBaselineRequest& request, const DeleteBaselineAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteBaselineRequest&;
    using Resp = DeleteBaselineResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteBaseline", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DeleteBaselineOutcomeCallable TioneClient::DeleteBaselineCallable(const DeleteBaselineRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteBaselineOutcome>>();
    DeleteBaselineAsync(
    request,
    [prom](
        const TioneClient*,
        const DeleteBaselineRequest&,
        DeleteBaselineOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DeleteDataSourceOutcome TioneClient::DeleteDataSource(const DeleteDataSourceRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteDataSource");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteDataSourceResponse rsp = DeleteDataSourceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteDataSourceOutcome(rsp);
        else
            return DeleteDataSourceOutcome(o.GetError());
    }
    else
    {
        return DeleteDataSourceOutcome(outcome.GetError());
    }
}

void TioneClient::DeleteDataSourceAsync(const DeleteDataSourceRequest& request, const DeleteDataSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteDataSourceRequest&;
    using Resp = DeleteDataSourceResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteDataSource", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DeleteDataSourceOutcomeCallable TioneClient::DeleteDataSourceCallable(const DeleteDataSourceRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteDataSourceOutcome>>();
    DeleteDataSourceAsync(
    request,
    [prom](
        const TioneClient*,
        const DeleteDataSourceRequest&,
        DeleteDataSourceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DeleteDatasetOutcome TioneClient::DeleteDataset(const DeleteDatasetRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteDataset");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteDatasetResponse rsp = DeleteDatasetResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteDatasetOutcome(rsp);
        else
            return DeleteDatasetOutcome(o.GetError());
    }
    else
    {
        return DeleteDatasetOutcome(outcome.GetError());
    }
}

void TioneClient::DeleteDatasetAsync(const DeleteDatasetRequest& request, const DeleteDatasetAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteDatasetRequest&;
    using Resp = DeleteDatasetResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteDataset", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DeleteDatasetOutcomeCallable TioneClient::DeleteDatasetCallable(const DeleteDatasetRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteDatasetOutcome>>();
    DeleteDatasetAsync(
    request,
    [prom](
        const TioneClient*,
        const DeleteDatasetRequest&,
        DeleteDatasetOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DeleteEvaluationCustomSpecOutcome TioneClient::DeleteEvaluationCustomSpec(const DeleteEvaluationCustomSpecRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteEvaluationCustomSpec");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteEvaluationCustomSpecResponse rsp = DeleteEvaluationCustomSpecResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteEvaluationCustomSpecOutcome(rsp);
        else
            return DeleteEvaluationCustomSpecOutcome(o.GetError());
    }
    else
    {
        return DeleteEvaluationCustomSpecOutcome(outcome.GetError());
    }
}

void TioneClient::DeleteEvaluationCustomSpecAsync(const DeleteEvaluationCustomSpecRequest& request, const DeleteEvaluationCustomSpecAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteEvaluationCustomSpecRequest&;
    using Resp = DeleteEvaluationCustomSpecResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteEvaluationCustomSpec", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DeleteEvaluationCustomSpecOutcomeCallable TioneClient::DeleteEvaluationCustomSpecCallable(const DeleteEvaluationCustomSpecRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteEvaluationCustomSpecOutcome>>();
    DeleteEvaluationCustomSpecAsync(
    request,
    [prom](
        const TioneClient*,
        const DeleteEvaluationCustomSpecRequest&,
        DeleteEvaluationCustomSpecOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DeleteEvaluationJudgeTemplateOutcome TioneClient::DeleteEvaluationJudgeTemplate(const DeleteEvaluationJudgeTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteEvaluationJudgeTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteEvaluationJudgeTemplateResponse rsp = DeleteEvaluationJudgeTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteEvaluationJudgeTemplateOutcome(rsp);
        else
            return DeleteEvaluationJudgeTemplateOutcome(o.GetError());
    }
    else
    {
        return DeleteEvaluationJudgeTemplateOutcome(outcome.GetError());
    }
}

void TioneClient::DeleteEvaluationJudgeTemplateAsync(const DeleteEvaluationJudgeTemplateRequest& request, const DeleteEvaluationJudgeTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteEvaluationJudgeTemplateRequest&;
    using Resp = DeleteEvaluationJudgeTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteEvaluationJudgeTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DeleteEvaluationJudgeTemplateOutcomeCallable TioneClient::DeleteEvaluationJudgeTemplateCallable(const DeleteEvaluationJudgeTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteEvaluationJudgeTemplateOutcome>>();
    DeleteEvaluationJudgeTemplateAsync(
    request,
    [prom](
        const TioneClient*,
        const DeleteEvaluationJudgeTemplateRequest&,
        DeleteEvaluationJudgeTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DeleteEvaluationModelInfoOutcome TioneClient::DeleteEvaluationModelInfo(const DeleteEvaluationModelInfoRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteEvaluationModelInfo");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteEvaluationModelInfoResponse rsp = DeleteEvaluationModelInfoResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteEvaluationModelInfoOutcome(rsp);
        else
            return DeleteEvaluationModelInfoOutcome(o.GetError());
    }
    else
    {
        return DeleteEvaluationModelInfoOutcome(outcome.GetError());
    }
}

void TioneClient::DeleteEvaluationModelInfoAsync(const DeleteEvaluationModelInfoRequest& request, const DeleteEvaluationModelInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteEvaluationModelInfoRequest&;
    using Resp = DeleteEvaluationModelInfoResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteEvaluationModelInfo", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DeleteEvaluationModelInfoOutcomeCallable TioneClient::DeleteEvaluationModelInfoCallable(const DeleteEvaluationModelInfoRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteEvaluationModelInfoOutcome>>();
    DeleteEvaluationModelInfoAsync(
    request,
    [prom](
        const TioneClient*,
        const DeleteEvaluationModelInfoRequest&,
        DeleteEvaluationModelInfoOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DeleteEvaluationSetOutcome TioneClient::DeleteEvaluationSet(const DeleteEvaluationSetRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteEvaluationSet");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteEvaluationSetResponse rsp = DeleteEvaluationSetResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteEvaluationSetOutcome(rsp);
        else
            return DeleteEvaluationSetOutcome(o.GetError());
    }
    else
    {
        return DeleteEvaluationSetOutcome(outcome.GetError());
    }
}

void TioneClient::DeleteEvaluationSetAsync(const DeleteEvaluationSetRequest& request, const DeleteEvaluationSetAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteEvaluationSetRequest&;
    using Resp = DeleteEvaluationSetResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteEvaluationSet", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DeleteEvaluationSetOutcomeCallable TioneClient::DeleteEvaluationSetCallable(const DeleteEvaluationSetRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteEvaluationSetOutcome>>();
    DeleteEvaluationSetAsync(
    request,
    [prom](
        const TioneClient*,
        const DeleteEvaluationSetRequest&,
        DeleteEvaluationSetOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DeleteEvaluationTemplateOutcome TioneClient::DeleteEvaluationTemplate(const DeleteEvaluationTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteEvaluationTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteEvaluationTemplateResponse rsp = DeleteEvaluationTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteEvaluationTemplateOutcome(rsp);
        else
            return DeleteEvaluationTemplateOutcome(o.GetError());
    }
    else
    {
        return DeleteEvaluationTemplateOutcome(outcome.GetError());
    }
}

void TioneClient::DeleteEvaluationTemplateAsync(const DeleteEvaluationTemplateRequest& request, const DeleteEvaluationTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteEvaluationTemplateRequest&;
    using Resp = DeleteEvaluationTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteEvaluationTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DeleteEvaluationTemplateOutcomeCallable TioneClient::DeleteEvaluationTemplateCallable(const DeleteEvaluationTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteEvaluationTemplateOutcome>>();
    DeleteEvaluationTemplateAsync(
    request,
    [prom](
        const TioneClient*,
        const DeleteEvaluationTemplateRequest&,
        DeleteEvaluationTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DeleteExportOutcome TioneClient::DeleteExport(const DeleteExportRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteExport");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteExportResponse rsp = DeleteExportResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteExportOutcome(rsp);
        else
            return DeleteExportOutcome(o.GetError());
    }
    else
    {
        return DeleteExportOutcome(outcome.GetError());
    }
}

void TioneClient::DeleteExportAsync(const DeleteExportRequest& request, const DeleteExportAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteExportRequest&;
    using Resp = DeleteExportResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteExport", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DeleteExportOutcomeCallable TioneClient::DeleteExportCallable(const DeleteExportRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteExportOutcome>>();
    DeleteExportAsync(
    request,
    [prom](
        const TioneClient*,
        const DeleteExportRequest&,
        DeleteExportOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DeleteModelServiceOutcome TioneClient::DeleteModelService(const DeleteModelServiceRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteModelService");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteModelServiceResponse rsp = DeleteModelServiceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteModelServiceOutcome(rsp);
        else
            return DeleteModelServiceOutcome(o.GetError());
    }
    else
    {
        return DeleteModelServiceOutcome(outcome.GetError());
    }
}

void TioneClient::DeleteModelServiceAsync(const DeleteModelServiceRequest& request, const DeleteModelServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteModelServiceRequest&;
    using Resp = DeleteModelServiceResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteModelService", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DeleteModelServiceOutcomeCallable TioneClient::DeleteModelServiceCallable(const DeleteModelServiceRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteModelServiceOutcome>>();
    DeleteModelServiceAsync(
    request,
    [prom](
        const TioneClient*,
        const DeleteModelServiceRequest&,
        DeleteModelServiceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DeleteModelServiceAuthTokenOutcome TioneClient::DeleteModelServiceAuthToken(const DeleteModelServiceAuthTokenRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteModelServiceAuthToken");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteModelServiceAuthTokenResponse rsp = DeleteModelServiceAuthTokenResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteModelServiceAuthTokenOutcome(rsp);
        else
            return DeleteModelServiceAuthTokenOutcome(o.GetError());
    }
    else
    {
        return DeleteModelServiceAuthTokenOutcome(outcome.GetError());
    }
}

void TioneClient::DeleteModelServiceAuthTokenAsync(const DeleteModelServiceAuthTokenRequest& request, const DeleteModelServiceAuthTokenAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteModelServiceAuthTokenRequest&;
    using Resp = DeleteModelServiceAuthTokenResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteModelServiceAuthToken", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DeleteModelServiceAuthTokenOutcomeCallable TioneClient::DeleteModelServiceAuthTokenCallable(const DeleteModelServiceAuthTokenRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteModelServiceAuthTokenOutcome>>();
    DeleteModelServiceAuthTokenAsync(
    request,
    [prom](
        const TioneClient*,
        const DeleteModelServiceAuthTokenRequest&,
        DeleteModelServiceAuthTokenOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DeleteModelServiceGroupOutcome TioneClient::DeleteModelServiceGroup(const DeleteModelServiceGroupRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteModelServiceGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteModelServiceGroupResponse rsp = DeleteModelServiceGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteModelServiceGroupOutcome(rsp);
        else
            return DeleteModelServiceGroupOutcome(o.GetError());
    }
    else
    {
        return DeleteModelServiceGroupOutcome(outcome.GetError());
    }
}

void TioneClient::DeleteModelServiceGroupAsync(const DeleteModelServiceGroupRequest& request, const DeleteModelServiceGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteModelServiceGroupRequest&;
    using Resp = DeleteModelServiceGroupResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteModelServiceGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DeleteModelServiceGroupOutcomeCallable TioneClient::DeleteModelServiceGroupCallable(const DeleteModelServiceGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteModelServiceGroupOutcome>>();
    DeleteModelServiceGroupAsync(
    request,
    [prom](
        const TioneClient*,
        const DeleteModelServiceGroupRequest&,
        DeleteModelServiceGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DeleteMountLimitOutcome TioneClient::DeleteMountLimit(const DeleteMountLimitRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteMountLimit");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteMountLimitResponse rsp = DeleteMountLimitResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteMountLimitOutcome(rsp);
        else
            return DeleteMountLimitOutcome(o.GetError());
    }
    else
    {
        return DeleteMountLimitOutcome(outcome.GetError());
    }
}

void TioneClient::DeleteMountLimitAsync(const DeleteMountLimitRequest& request, const DeleteMountLimitAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteMountLimitRequest&;
    using Resp = DeleteMountLimitResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteMountLimit", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DeleteMountLimitOutcomeCallable TioneClient::DeleteMountLimitCallable(const DeleteMountLimitRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteMountLimitOutcome>>();
    DeleteMountLimitAsync(
    request,
    [prom](
        const TioneClient*,
        const DeleteMountLimitRequest&,
        DeleteMountLimitOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DeleteNotebookOutcome TioneClient::DeleteNotebook(const DeleteNotebookRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteNotebook");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteNotebookResponse rsp = DeleteNotebookResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteNotebookOutcome(rsp);
        else
            return DeleteNotebookOutcome(o.GetError());
    }
    else
    {
        return DeleteNotebookOutcome(outcome.GetError());
    }
}

void TioneClient::DeleteNotebookAsync(const DeleteNotebookRequest& request, const DeleteNotebookAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteNotebookRequest&;
    using Resp = DeleteNotebookResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteNotebook", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DeleteNotebookOutcomeCallable TioneClient::DeleteNotebookCallable(const DeleteNotebookRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteNotebookOutcome>>();
    DeleteNotebookAsync(
    request,
    [prom](
        const TioneClient*,
        const DeleteNotebookRequest&,
        DeleteNotebookOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DeleteObjectiveEvaluationOutcome TioneClient::DeleteObjectiveEvaluation(const DeleteObjectiveEvaluationRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteObjectiveEvaluation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteObjectiveEvaluationResponse rsp = DeleteObjectiveEvaluationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteObjectiveEvaluationOutcome(rsp);
        else
            return DeleteObjectiveEvaluationOutcome(o.GetError());
    }
    else
    {
        return DeleteObjectiveEvaluationOutcome(outcome.GetError());
    }
}

void TioneClient::DeleteObjectiveEvaluationAsync(const DeleteObjectiveEvaluationRequest& request, const DeleteObjectiveEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteObjectiveEvaluationRequest&;
    using Resp = DeleteObjectiveEvaluationResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteObjectiveEvaluation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DeleteObjectiveEvaluationOutcomeCallable TioneClient::DeleteObjectiveEvaluationCallable(const DeleteObjectiveEvaluationRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteObjectiveEvaluationOutcome>>();
    DeleteObjectiveEvaluationAsync(
    request,
    [prom](
        const TioneClient*,
        const DeleteObjectiveEvaluationRequest&,
        DeleteObjectiveEvaluationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DeletePerformanceEvaluationOutcome TioneClient::DeletePerformanceEvaluation(const DeletePerformanceEvaluationRequest &request)
{
    auto outcome = MakeRequest(request, "DeletePerformanceEvaluation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeletePerformanceEvaluationResponse rsp = DeletePerformanceEvaluationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeletePerformanceEvaluationOutcome(rsp);
        else
            return DeletePerformanceEvaluationOutcome(o.GetError());
    }
    else
    {
        return DeletePerformanceEvaluationOutcome(outcome.GetError());
    }
}

void TioneClient::DeletePerformanceEvaluationAsync(const DeletePerformanceEvaluationRequest& request, const DeletePerformanceEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeletePerformanceEvaluationRequest&;
    using Resp = DeletePerformanceEvaluationResponse;

    DoRequestAsync<Req, Resp>(
        "DeletePerformanceEvaluation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DeletePerformanceEvaluationOutcomeCallable TioneClient::DeletePerformanceEvaluationCallable(const DeletePerformanceEvaluationRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeletePerformanceEvaluationOutcome>>();
    DeletePerformanceEvaluationAsync(
    request,
    [prom](
        const TioneClient*,
        const DeletePerformanceEvaluationRequest&,
        DeletePerformanceEvaluationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DeleteRoleOutcome TioneClient::DeleteRole(const DeleteRoleRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteRole");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteRoleResponse rsp = DeleteRoleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteRoleOutcome(rsp);
        else
            return DeleteRoleOutcome(o.GetError());
    }
    else
    {
        return DeleteRoleOutcome(outcome.GetError());
    }
}

void TioneClient::DeleteRoleAsync(const DeleteRoleRequest& request, const DeleteRoleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteRoleRequest&;
    using Resp = DeleteRoleResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteRole", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DeleteRoleOutcomeCallable TioneClient::DeleteRoleCallable(const DeleteRoleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteRoleOutcome>>();
    DeleteRoleAsync(
    request,
    [prom](
        const TioneClient*,
        const DeleteRoleRequest&,
        DeleteRoleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DeleteSubjectiveEvaluationOutcome TioneClient::DeleteSubjectiveEvaluation(const DeleteSubjectiveEvaluationRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteSubjectiveEvaluation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteSubjectiveEvaluationResponse rsp = DeleteSubjectiveEvaluationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteSubjectiveEvaluationOutcome(rsp);
        else
            return DeleteSubjectiveEvaluationOutcome(o.GetError());
    }
    else
    {
        return DeleteSubjectiveEvaluationOutcome(outcome.GetError());
    }
}

void TioneClient::DeleteSubjectiveEvaluationAsync(const DeleteSubjectiveEvaluationRequest& request, const DeleteSubjectiveEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteSubjectiveEvaluationRequest&;
    using Resp = DeleteSubjectiveEvaluationResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteSubjectiveEvaluation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DeleteSubjectiveEvaluationOutcomeCallable TioneClient::DeleteSubjectiveEvaluationCallable(const DeleteSubjectiveEvaluationRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteSubjectiveEvaluationOutcome>>();
    DeleteSubjectiveEvaluationAsync(
    request,
    [prom](
        const TioneClient*,
        const DeleteSubjectiveEvaluationRequest&,
        DeleteSubjectiveEvaluationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DeleteTrainingModelOutcome TioneClient::DeleteTrainingModel(const DeleteTrainingModelRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteTrainingModel");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteTrainingModelResponse rsp = DeleteTrainingModelResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteTrainingModelOutcome(rsp);
        else
            return DeleteTrainingModelOutcome(o.GetError());
    }
    else
    {
        return DeleteTrainingModelOutcome(outcome.GetError());
    }
}

void TioneClient::DeleteTrainingModelAsync(const DeleteTrainingModelRequest& request, const DeleteTrainingModelAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteTrainingModelRequest&;
    using Resp = DeleteTrainingModelResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteTrainingModel", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DeleteTrainingModelOutcomeCallable TioneClient::DeleteTrainingModelCallable(const DeleteTrainingModelRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteTrainingModelOutcome>>();
    DeleteTrainingModelAsync(
    request,
    [prom](
        const TioneClient*,
        const DeleteTrainingModelRequest&,
        DeleteTrainingModelOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DeleteTrainingModelVersionOutcome TioneClient::DeleteTrainingModelVersion(const DeleteTrainingModelVersionRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteTrainingModelVersion");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteTrainingModelVersionResponse rsp = DeleteTrainingModelVersionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteTrainingModelVersionOutcome(rsp);
        else
            return DeleteTrainingModelVersionOutcome(o.GetError());
    }
    else
    {
        return DeleteTrainingModelVersionOutcome(outcome.GetError());
    }
}

void TioneClient::DeleteTrainingModelVersionAsync(const DeleteTrainingModelVersionRequest& request, const DeleteTrainingModelVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteTrainingModelVersionRequest&;
    using Resp = DeleteTrainingModelVersionResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteTrainingModelVersion", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DeleteTrainingModelVersionOutcomeCallable TioneClient::DeleteTrainingModelVersionCallable(const DeleteTrainingModelVersionRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteTrainingModelVersionOutcome>>();
    DeleteTrainingModelVersionAsync(
    request,
    [prom](
        const TioneClient*,
        const DeleteTrainingModelVersionRequest&,
        DeleteTrainingModelVersionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DeleteTrainingTaskOutcome TioneClient::DeleteTrainingTask(const DeleteTrainingTaskRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteTrainingTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteTrainingTaskResponse rsp = DeleteTrainingTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteTrainingTaskOutcome(rsp);
        else
            return DeleteTrainingTaskOutcome(o.GetError());
    }
    else
    {
        return DeleteTrainingTaskOutcome(outcome.GetError());
    }
}

void TioneClient::DeleteTrainingTaskAsync(const DeleteTrainingTaskRequest& request, const DeleteTrainingTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteTrainingTaskRequest&;
    using Resp = DeleteTrainingTaskResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteTrainingTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DeleteTrainingTaskOutcomeCallable TioneClient::DeleteTrainingTaskCallable(const DeleteTrainingTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteTrainingTaskOutcome>>();
    DeleteTrainingTaskAsync(
    request,
    [prom](
        const TioneClient*,
        const DeleteTrainingTaskRequest&,
        DeleteTrainingTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DeleteUploadedAggregatedMetricsFileOutcome TioneClient::DeleteUploadedAggregatedMetricsFile(const DeleteUploadedAggregatedMetricsFileRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteUploadedAggregatedMetricsFile");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteUploadedAggregatedMetricsFileResponse rsp = DeleteUploadedAggregatedMetricsFileResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteUploadedAggregatedMetricsFileOutcome(rsp);
        else
            return DeleteUploadedAggregatedMetricsFileOutcome(o.GetError());
    }
    else
    {
        return DeleteUploadedAggregatedMetricsFileOutcome(outcome.GetError());
    }
}

void TioneClient::DeleteUploadedAggregatedMetricsFileAsync(const DeleteUploadedAggregatedMetricsFileRequest& request, const DeleteUploadedAggregatedMetricsFileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteUploadedAggregatedMetricsFileRequest&;
    using Resp = DeleteUploadedAggregatedMetricsFileResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteUploadedAggregatedMetricsFile", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DeleteUploadedAggregatedMetricsFileOutcomeCallable TioneClient::DeleteUploadedAggregatedMetricsFileCallable(const DeleteUploadedAggregatedMetricsFileRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteUploadedAggregatedMetricsFileOutcome>>();
    DeleteUploadedAggregatedMetricsFileAsync(
    request,
    [prom](
        const TioneClient*,
        const DeleteUploadedAggregatedMetricsFileRequest&,
        DeleteUploadedAggregatedMetricsFileOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DeleteUploadedDatasetMetricsFileOutcome TioneClient::DeleteUploadedDatasetMetricsFile(const DeleteUploadedDatasetMetricsFileRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteUploadedDatasetMetricsFile");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteUploadedDatasetMetricsFileResponse rsp = DeleteUploadedDatasetMetricsFileResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteUploadedDatasetMetricsFileOutcome(rsp);
        else
            return DeleteUploadedDatasetMetricsFileOutcome(o.GetError());
    }
    else
    {
        return DeleteUploadedDatasetMetricsFileOutcome(outcome.GetError());
    }
}

void TioneClient::DeleteUploadedDatasetMetricsFileAsync(const DeleteUploadedDatasetMetricsFileRequest& request, const DeleteUploadedDatasetMetricsFileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteUploadedDatasetMetricsFileRequest&;
    using Resp = DeleteUploadedDatasetMetricsFileResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteUploadedDatasetMetricsFile", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DeleteUploadedDatasetMetricsFileOutcomeCallable TioneClient::DeleteUploadedDatasetMetricsFileCallable(const DeleteUploadedDatasetMetricsFileRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteUploadedDatasetMetricsFileOutcome>>();
    DeleteUploadedDatasetMetricsFileAsync(
    request,
    [prom](
        const TioneClient*,
        const DeleteUploadedDatasetMetricsFileRequest&,
        DeleteUploadedDatasetMetricsFileOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeAccessRulesOutcome TioneClient::DescribeAccessRules(const DescribeAccessRulesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAccessRules");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAccessRulesResponse rsp = DescribeAccessRulesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAccessRulesOutcome(rsp);
        else
            return DescribeAccessRulesOutcome(o.GetError());
    }
    else
    {
        return DescribeAccessRulesOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeAccessRulesAsync(const DescribeAccessRulesRequest& request, const DescribeAccessRulesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAccessRulesRequest&;
    using Resp = DescribeAccessRulesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAccessRules", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeAccessRulesOutcomeCallable TioneClient::DescribeAccessRulesCallable(const DescribeAccessRulesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAccessRulesOutcome>>();
    DescribeAccessRulesAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeAccessRulesRequest&,
        DescribeAccessRulesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeAggregatedMetricConfigsOutcome TioneClient::DescribeAggregatedMetricConfigs(const DescribeAggregatedMetricConfigsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAggregatedMetricConfigs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAggregatedMetricConfigsResponse rsp = DescribeAggregatedMetricConfigsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAggregatedMetricConfigsOutcome(rsp);
        else
            return DescribeAggregatedMetricConfigsOutcome(o.GetError());
    }
    else
    {
        return DescribeAggregatedMetricConfigsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeAggregatedMetricConfigsAsync(const DescribeAggregatedMetricConfigsRequest& request, const DescribeAggregatedMetricConfigsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAggregatedMetricConfigsRequest&;
    using Resp = DescribeAggregatedMetricConfigsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAggregatedMetricConfigs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeAggregatedMetricConfigsOutcomeCallable TioneClient::DescribeAggregatedMetricConfigsCallable(const DescribeAggregatedMetricConfigsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAggregatedMetricConfigsOutcome>>();
    DescribeAggregatedMetricConfigsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeAggregatedMetricConfigsRequest&,
        DescribeAggregatedMetricConfigsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeAggregatedMetricsFilesCredentialOutcome TioneClient::DescribeAggregatedMetricsFilesCredential(const DescribeAggregatedMetricsFilesCredentialRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAggregatedMetricsFilesCredential");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAggregatedMetricsFilesCredentialResponse rsp = DescribeAggregatedMetricsFilesCredentialResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAggregatedMetricsFilesCredentialOutcome(rsp);
        else
            return DescribeAggregatedMetricsFilesCredentialOutcome(o.GetError());
    }
    else
    {
        return DescribeAggregatedMetricsFilesCredentialOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeAggregatedMetricsFilesCredentialAsync(const DescribeAggregatedMetricsFilesCredentialRequest& request, const DescribeAggregatedMetricsFilesCredentialAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAggregatedMetricsFilesCredentialRequest&;
    using Resp = DescribeAggregatedMetricsFilesCredentialResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAggregatedMetricsFilesCredential", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeAggregatedMetricsFilesCredentialOutcomeCallable TioneClient::DescribeAggregatedMetricsFilesCredentialCallable(const DescribeAggregatedMetricsFilesCredentialRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAggregatedMetricsFilesCredentialOutcome>>();
    DescribeAggregatedMetricsFilesCredentialAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeAggregatedMetricsFilesCredentialRequest&,
        DescribeAggregatedMetricsFilesCredentialOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeAggregatedMetricsOutputFileOutcome TioneClient::DescribeAggregatedMetricsOutputFile(const DescribeAggregatedMetricsOutputFileRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAggregatedMetricsOutputFile");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAggregatedMetricsOutputFileResponse rsp = DescribeAggregatedMetricsOutputFileResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAggregatedMetricsOutputFileOutcome(rsp);
        else
            return DescribeAggregatedMetricsOutputFileOutcome(o.GetError());
    }
    else
    {
        return DescribeAggregatedMetricsOutputFileOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeAggregatedMetricsOutputFileAsync(const DescribeAggregatedMetricsOutputFileRequest& request, const DescribeAggregatedMetricsOutputFileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAggregatedMetricsOutputFileRequest&;
    using Resp = DescribeAggregatedMetricsOutputFileResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAggregatedMetricsOutputFile", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeAggregatedMetricsOutputFileOutcomeCallable TioneClient::DescribeAggregatedMetricsOutputFileCallable(const DescribeAggregatedMetricsOutputFileRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAggregatedMetricsOutputFileOutcome>>();
    DescribeAggregatedMetricsOutputFileAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeAggregatedMetricsOutputFileRequest&,
        DescribeAggregatedMetricsOutputFileOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeAnnotatedTaskListOutcome TioneClient::DescribeAnnotatedTaskList(const DescribeAnnotatedTaskListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAnnotatedTaskList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAnnotatedTaskListResponse rsp = DescribeAnnotatedTaskListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAnnotatedTaskListOutcome(rsp);
        else
            return DescribeAnnotatedTaskListOutcome(o.GetError());
    }
    else
    {
        return DescribeAnnotatedTaskListOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeAnnotatedTaskListAsync(const DescribeAnnotatedTaskListRequest& request, const DescribeAnnotatedTaskListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAnnotatedTaskListRequest&;
    using Resp = DescribeAnnotatedTaskListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAnnotatedTaskList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeAnnotatedTaskListOutcomeCallable TioneClient::DescribeAnnotatedTaskListCallable(const DescribeAnnotatedTaskListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAnnotatedTaskListOutcome>>();
    DescribeAnnotatedTaskListAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeAnnotatedTaskListRequest&,
        DescribeAnnotatedTaskListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeBaselineComparisonDataOutcome TioneClient::DescribeBaselineComparisonData(const DescribeBaselineComparisonDataRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeBaselineComparisonData");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeBaselineComparisonDataResponse rsp = DescribeBaselineComparisonDataResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeBaselineComparisonDataOutcome(rsp);
        else
            return DescribeBaselineComparisonDataOutcome(o.GetError());
    }
    else
    {
        return DescribeBaselineComparisonDataOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeBaselineComparisonDataAsync(const DescribeBaselineComparisonDataRequest& request, const DescribeBaselineComparisonDataAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeBaselineComparisonDataRequest&;
    using Resp = DescribeBaselineComparisonDataResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeBaselineComparisonData", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeBaselineComparisonDataOutcomeCallable TioneClient::DescribeBaselineComparisonDataCallable(const DescribeBaselineComparisonDataRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeBaselineComparisonDataOutcome>>();
    DescribeBaselineComparisonDataAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeBaselineComparisonDataRequest&,
        DescribeBaselineComparisonDataOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeBaselineComparisonOverviewOutcome TioneClient::DescribeBaselineComparisonOverview(const DescribeBaselineComparisonOverviewRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeBaselineComparisonOverview");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeBaselineComparisonOverviewResponse rsp = DescribeBaselineComparisonOverviewResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeBaselineComparisonOverviewOutcome(rsp);
        else
            return DescribeBaselineComparisonOverviewOutcome(o.GetError());
    }
    else
    {
        return DescribeBaselineComparisonOverviewOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeBaselineComparisonOverviewAsync(const DescribeBaselineComparisonOverviewRequest& request, const DescribeBaselineComparisonOverviewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeBaselineComparisonOverviewRequest&;
    using Resp = DescribeBaselineComparisonOverviewResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeBaselineComparisonOverview", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeBaselineComparisonOverviewOutcomeCallable TioneClient::DescribeBaselineComparisonOverviewCallable(const DescribeBaselineComparisonOverviewRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeBaselineComparisonOverviewOutcome>>();
    DescribeBaselineComparisonOverviewAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeBaselineComparisonOverviewRequest&,
        DescribeBaselineComparisonOverviewOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeBaselineListOutcome TioneClient::DescribeBaselineList(const DescribeBaselineListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeBaselineList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeBaselineListResponse rsp = DescribeBaselineListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeBaselineListOutcome(rsp);
        else
            return DescribeBaselineListOutcome(o.GetError());
    }
    else
    {
        return DescribeBaselineListOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeBaselineListAsync(const DescribeBaselineListRequest& request, const DescribeBaselineListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeBaselineListRequest&;
    using Resp = DescribeBaselineListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeBaselineList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeBaselineListOutcomeCallable TioneClient::DescribeBaselineListCallable(const DescribeBaselineListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeBaselineListOutcome>>();
    DescribeBaselineListAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeBaselineListRequest&,
        DescribeBaselineListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeBillingResourceGroupOutcome TioneClient::DescribeBillingResourceGroup(const DescribeBillingResourceGroupRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeBillingResourceGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeBillingResourceGroupResponse rsp = DescribeBillingResourceGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeBillingResourceGroupOutcome(rsp);
        else
            return DescribeBillingResourceGroupOutcome(o.GetError());
    }
    else
    {
        return DescribeBillingResourceGroupOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeBillingResourceGroupAsync(const DescribeBillingResourceGroupRequest& request, const DescribeBillingResourceGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeBillingResourceGroupRequest&;
    using Resp = DescribeBillingResourceGroupResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeBillingResourceGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeBillingResourceGroupOutcomeCallable TioneClient::DescribeBillingResourceGroupCallable(const DescribeBillingResourceGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeBillingResourceGroupOutcome>>();
    DescribeBillingResourceGroupAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeBillingResourceGroupRequest&,
        DescribeBillingResourceGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeBillingResourceGroupAttachedWorkspacesOutcome TioneClient::DescribeBillingResourceGroupAttachedWorkspaces(const DescribeBillingResourceGroupAttachedWorkspacesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeBillingResourceGroupAttachedWorkspaces");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeBillingResourceGroupAttachedWorkspacesResponse rsp = DescribeBillingResourceGroupAttachedWorkspacesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeBillingResourceGroupAttachedWorkspacesOutcome(rsp);
        else
            return DescribeBillingResourceGroupAttachedWorkspacesOutcome(o.GetError());
    }
    else
    {
        return DescribeBillingResourceGroupAttachedWorkspacesOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeBillingResourceGroupAttachedWorkspacesAsync(const DescribeBillingResourceGroupAttachedWorkspacesRequest& request, const DescribeBillingResourceGroupAttachedWorkspacesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeBillingResourceGroupAttachedWorkspacesRequest&;
    using Resp = DescribeBillingResourceGroupAttachedWorkspacesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeBillingResourceGroupAttachedWorkspaces", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeBillingResourceGroupAttachedWorkspacesOutcomeCallable TioneClient::DescribeBillingResourceGroupAttachedWorkspacesCallable(const DescribeBillingResourceGroupAttachedWorkspacesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeBillingResourceGroupAttachedWorkspacesOutcome>>();
    DescribeBillingResourceGroupAttachedWorkspacesAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeBillingResourceGroupAttachedWorkspacesRequest&,
        DescribeBillingResourceGroupAttachedWorkspacesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeBillingResourceGroupsOutcome TioneClient::DescribeBillingResourceGroups(const DescribeBillingResourceGroupsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeBillingResourceGroups");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeBillingResourceGroupsResponse rsp = DescribeBillingResourceGroupsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeBillingResourceGroupsOutcome(rsp);
        else
            return DescribeBillingResourceGroupsOutcome(o.GetError());
    }
    else
    {
        return DescribeBillingResourceGroupsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeBillingResourceGroupsAsync(const DescribeBillingResourceGroupsRequest& request, const DescribeBillingResourceGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeBillingResourceGroupsRequest&;
    using Resp = DescribeBillingResourceGroupsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeBillingResourceGroups", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeBillingResourceGroupsOutcomeCallable TioneClient::DescribeBillingResourceGroupsCallable(const DescribeBillingResourceGroupsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeBillingResourceGroupsOutcome>>();
    DescribeBillingResourceGroupsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeBillingResourceGroupsRequest&,
        DescribeBillingResourceGroupsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeBillingResourceInstanceRunningJobsOutcome TioneClient::DescribeBillingResourceInstanceRunningJobs(const DescribeBillingResourceInstanceRunningJobsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeBillingResourceInstanceRunningJobs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeBillingResourceInstanceRunningJobsResponse rsp = DescribeBillingResourceInstanceRunningJobsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeBillingResourceInstanceRunningJobsOutcome(rsp);
        else
            return DescribeBillingResourceInstanceRunningJobsOutcome(o.GetError());
    }
    else
    {
        return DescribeBillingResourceInstanceRunningJobsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeBillingResourceInstanceRunningJobsAsync(const DescribeBillingResourceInstanceRunningJobsRequest& request, const DescribeBillingResourceInstanceRunningJobsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeBillingResourceInstanceRunningJobsRequest&;
    using Resp = DescribeBillingResourceInstanceRunningJobsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeBillingResourceInstanceRunningJobs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeBillingResourceInstanceRunningJobsOutcomeCallable TioneClient::DescribeBillingResourceInstanceRunningJobsCallable(const DescribeBillingResourceInstanceRunningJobsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeBillingResourceInstanceRunningJobsOutcome>>();
    DescribeBillingResourceInstanceRunningJobsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeBillingResourceInstanceRunningJobsRequest&,
        DescribeBillingResourceInstanceRunningJobsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeBillingSpecsOutcome TioneClient::DescribeBillingSpecs(const DescribeBillingSpecsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeBillingSpecs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeBillingSpecsResponse rsp = DescribeBillingSpecsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeBillingSpecsOutcome(rsp);
        else
            return DescribeBillingSpecsOutcome(o.GetError());
    }
    else
    {
        return DescribeBillingSpecsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeBillingSpecsAsync(const DescribeBillingSpecsRequest& request, const DescribeBillingSpecsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeBillingSpecsRequest&;
    using Resp = DescribeBillingSpecsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeBillingSpecs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeBillingSpecsOutcomeCallable TioneClient::DescribeBillingSpecsCallable(const DescribeBillingSpecsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeBillingSpecsOutcome>>();
    DescribeBillingSpecsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeBillingSpecsRequest&,
        DescribeBillingSpecsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeBillingSpecsPriceOutcome TioneClient::DescribeBillingSpecsPrice(const DescribeBillingSpecsPriceRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeBillingSpecsPrice");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeBillingSpecsPriceResponse rsp = DescribeBillingSpecsPriceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeBillingSpecsPriceOutcome(rsp);
        else
            return DescribeBillingSpecsPriceOutcome(o.GetError());
    }
    else
    {
        return DescribeBillingSpecsPriceOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeBillingSpecsPriceAsync(const DescribeBillingSpecsPriceRequest& request, const DescribeBillingSpecsPriceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeBillingSpecsPriceRequest&;
    using Resp = DescribeBillingSpecsPriceResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeBillingSpecsPrice", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeBillingSpecsPriceOutcomeCallable TioneClient::DescribeBillingSpecsPriceCallable(const DescribeBillingSpecsPriceRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeBillingSpecsPriceOutcome>>();
    DescribeBillingSpecsPriceAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeBillingSpecsPriceRequest&,
        DescribeBillingSpecsPriceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeBuildInImagesOutcome TioneClient::DescribeBuildInImages(const DescribeBuildInImagesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeBuildInImages");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeBuildInImagesResponse rsp = DescribeBuildInImagesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeBuildInImagesOutcome(rsp);
        else
            return DescribeBuildInImagesOutcome(o.GetError());
    }
    else
    {
        return DescribeBuildInImagesOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeBuildInImagesAsync(const DescribeBuildInImagesRequest& request, const DescribeBuildInImagesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeBuildInImagesRequest&;
    using Resp = DescribeBuildInImagesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeBuildInImages", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeBuildInImagesOutcomeCallable TioneClient::DescribeBuildInImagesCallable(const DescribeBuildInImagesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeBuildInImagesOutcome>>();
    DescribeBuildInImagesAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeBuildInImagesRequest&,
        DescribeBuildInImagesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeComparisonResultsOutcome TioneClient::DescribeComparisonResults(const DescribeComparisonResultsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeComparisonResults");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeComparisonResultsResponse rsp = DescribeComparisonResultsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeComparisonResultsOutcome(rsp);
        else
            return DescribeComparisonResultsOutcome(o.GetError());
    }
    else
    {
        return DescribeComparisonResultsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeComparisonResultsAsync(const DescribeComparisonResultsRequest& request, const DescribeComparisonResultsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeComparisonResultsRequest&;
    using Resp = DescribeComparisonResultsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeComparisonResults", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeComparisonResultsOutcomeCallable TioneClient::DescribeComparisonResultsCallable(const DescribeComparisonResultsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeComparisonResultsOutcome>>();
    DescribeComparisonResultsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeComparisonResultsRequest&,
        DescribeComparisonResultsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeComparisonsOutputsOutcome TioneClient::DescribeComparisonsOutputs(const DescribeComparisonsOutputsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeComparisonsOutputs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeComparisonsOutputsResponse rsp = DescribeComparisonsOutputsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeComparisonsOutputsOutcome(rsp);
        else
            return DescribeComparisonsOutputsOutcome(o.GetError());
    }
    else
    {
        return DescribeComparisonsOutputsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeComparisonsOutputsAsync(const DescribeComparisonsOutputsRequest& request, const DescribeComparisonsOutputsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeComparisonsOutputsRequest&;
    using Resp = DescribeComparisonsOutputsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeComparisonsOutputs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeComparisonsOutputsOutcomeCallable TioneClient::DescribeComparisonsOutputsCallable(const DescribeComparisonsOutputsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeComparisonsOutputsOutcome>>();
    DescribeComparisonsOutputsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeComparisonsOutputsRequest&,
        DescribeComparisonsOutputsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeCrossAccountLogHistogramOutcome TioneClient::DescribeCrossAccountLogHistogram(const DescribeCrossAccountLogHistogramRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCrossAccountLogHistogram");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCrossAccountLogHistogramResponse rsp = DescribeCrossAccountLogHistogramResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCrossAccountLogHistogramOutcome(rsp);
        else
            return DescribeCrossAccountLogHistogramOutcome(o.GetError());
    }
    else
    {
        return DescribeCrossAccountLogHistogramOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeCrossAccountLogHistogramAsync(const DescribeCrossAccountLogHistogramRequest& request, const DescribeCrossAccountLogHistogramAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCrossAccountLogHistogramRequest&;
    using Resp = DescribeCrossAccountLogHistogramResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCrossAccountLogHistogram", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeCrossAccountLogHistogramOutcomeCallable TioneClient::DescribeCrossAccountLogHistogramCallable(const DescribeCrossAccountLogHistogramRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCrossAccountLogHistogramOutcome>>();
    DescribeCrossAccountLogHistogramAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeCrossAccountLogHistogramRequest&,
        DescribeCrossAccountLogHistogramOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeCrossAccountLogsOutcome TioneClient::DescribeCrossAccountLogs(const DescribeCrossAccountLogsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCrossAccountLogs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCrossAccountLogsResponse rsp = DescribeCrossAccountLogsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCrossAccountLogsOutcome(rsp);
        else
            return DescribeCrossAccountLogsOutcome(o.GetError());
    }
    else
    {
        return DescribeCrossAccountLogsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeCrossAccountLogsAsync(const DescribeCrossAccountLogsRequest& request, const DescribeCrossAccountLogsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCrossAccountLogsRequest&;
    using Resp = DescribeCrossAccountLogsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCrossAccountLogs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeCrossAccountLogsOutcomeCallable TioneClient::DescribeCrossAccountLogsCallable(const DescribeCrossAccountLogsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCrossAccountLogsOutcome>>();
    DescribeCrossAccountLogsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeCrossAccountLogsRequest&,
        DescribeCrossAccountLogsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeCrossAccountLogsetsOutcome TioneClient::DescribeCrossAccountLogsets(const DescribeCrossAccountLogsetsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCrossAccountLogsets");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCrossAccountLogsetsResponse rsp = DescribeCrossAccountLogsetsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCrossAccountLogsetsOutcome(rsp);
        else
            return DescribeCrossAccountLogsetsOutcome(o.GetError());
    }
    else
    {
        return DescribeCrossAccountLogsetsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeCrossAccountLogsetsAsync(const DescribeCrossAccountLogsetsRequest& request, const DescribeCrossAccountLogsetsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCrossAccountLogsetsRequest&;
    using Resp = DescribeCrossAccountLogsetsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCrossAccountLogsets", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeCrossAccountLogsetsOutcomeCallable TioneClient::DescribeCrossAccountLogsetsCallable(const DescribeCrossAccountLogsetsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCrossAccountLogsetsOutcome>>();
    DescribeCrossAccountLogsetsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeCrossAccountLogsetsRequest&,
        DescribeCrossAccountLogsetsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeCrossAccountTopicsOutcome TioneClient::DescribeCrossAccountTopics(const DescribeCrossAccountTopicsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCrossAccountTopics");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCrossAccountTopicsResponse rsp = DescribeCrossAccountTopicsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCrossAccountTopicsOutcome(rsp);
        else
            return DescribeCrossAccountTopicsOutcome(o.GetError());
    }
    else
    {
        return DescribeCrossAccountTopicsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeCrossAccountTopicsAsync(const DescribeCrossAccountTopicsRequest& request, const DescribeCrossAccountTopicsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCrossAccountTopicsRequest&;
    using Resp = DescribeCrossAccountTopicsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCrossAccountTopics", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeCrossAccountTopicsOutcomeCallable TioneClient::DescribeCrossAccountTopicsCallable(const DescribeCrossAccountTopicsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCrossAccountTopicsOutcome>>();
    DescribeCrossAccountTopicsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeCrossAccountTopicsRequest&,
        DescribeCrossAccountTopicsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeDataSourceOutcome TioneClient::DescribeDataSource(const DescribeDataSourceRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeDataSource");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeDataSourceResponse rsp = DescribeDataSourceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeDataSourceOutcome(rsp);
        else
            return DescribeDataSourceOutcome(o.GetError());
    }
    else
    {
        return DescribeDataSourceOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeDataSourceAsync(const DescribeDataSourceRequest& request, const DescribeDataSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeDataSourceRequest&;
    using Resp = DescribeDataSourceResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeDataSource", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeDataSourceOutcomeCallable TioneClient::DescribeDataSourceCallable(const DescribeDataSourceRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeDataSourceOutcome>>();
    DescribeDataSourceAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeDataSourceRequest&,
        DescribeDataSourceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeDataSourcesOutcome TioneClient::DescribeDataSources(const DescribeDataSourcesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeDataSources");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeDataSourcesResponse rsp = DescribeDataSourcesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeDataSourcesOutcome(rsp);
        else
            return DescribeDataSourcesOutcome(o.GetError());
    }
    else
    {
        return DescribeDataSourcesOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeDataSourcesAsync(const DescribeDataSourcesRequest& request, const DescribeDataSourcesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeDataSourcesRequest&;
    using Resp = DescribeDataSourcesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeDataSources", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeDataSourcesOutcomeCallable TioneClient::DescribeDataSourcesCallable(const DescribeDataSourcesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeDataSourcesOutcome>>();
    DescribeDataSourcesAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeDataSourcesRequest&,
        DescribeDataSourcesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeDatasetMetricsFilesCredentialOutcome TioneClient::DescribeDatasetMetricsFilesCredential(const DescribeDatasetMetricsFilesCredentialRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeDatasetMetricsFilesCredential");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeDatasetMetricsFilesCredentialResponse rsp = DescribeDatasetMetricsFilesCredentialResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeDatasetMetricsFilesCredentialOutcome(rsp);
        else
            return DescribeDatasetMetricsFilesCredentialOutcome(o.GetError());
    }
    else
    {
        return DescribeDatasetMetricsFilesCredentialOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeDatasetMetricsFilesCredentialAsync(const DescribeDatasetMetricsFilesCredentialRequest& request, const DescribeDatasetMetricsFilesCredentialAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeDatasetMetricsFilesCredentialRequest&;
    using Resp = DescribeDatasetMetricsFilesCredentialResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeDatasetMetricsFilesCredential", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeDatasetMetricsFilesCredentialOutcomeCallable TioneClient::DescribeDatasetMetricsFilesCredentialCallable(const DescribeDatasetMetricsFilesCredentialRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeDatasetMetricsFilesCredentialOutcome>>();
    DescribeDatasetMetricsFilesCredentialAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeDatasetMetricsFilesCredentialRequest&,
        DescribeDatasetMetricsFilesCredentialOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeDatasetsOutcome TioneClient::DescribeDatasets(const DescribeDatasetsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeDatasets");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeDatasetsResponse rsp = DescribeDatasetsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeDatasetsOutcome(rsp);
        else
            return DescribeDatasetsOutcome(o.GetError());
    }
    else
    {
        return DescribeDatasetsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeDatasetsAsync(const DescribeDatasetsRequest& request, const DescribeDatasetsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeDatasetsRequest&;
    using Resp = DescribeDatasetsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeDatasets", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeDatasetsOutcomeCallable TioneClient::DescribeDatasetsCallable(const DescribeDatasetsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeDatasetsOutcome>>();
    DescribeDatasetsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeDatasetsRequest&,
        DescribeDatasetsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeEvaluationBuiltInDatasetsOutcome TioneClient::DescribeEvaluationBuiltInDatasets(const DescribeEvaluationBuiltInDatasetsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEvaluationBuiltInDatasets");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEvaluationBuiltInDatasetsResponse rsp = DescribeEvaluationBuiltInDatasetsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEvaluationBuiltInDatasetsOutcome(rsp);
        else
            return DescribeEvaluationBuiltInDatasetsOutcome(o.GetError());
    }
    else
    {
        return DescribeEvaluationBuiltInDatasetsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeEvaluationBuiltInDatasetsAsync(const DescribeEvaluationBuiltInDatasetsRequest& request, const DescribeEvaluationBuiltInDatasetsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEvaluationBuiltInDatasetsRequest&;
    using Resp = DescribeEvaluationBuiltInDatasetsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEvaluationBuiltInDatasets", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeEvaluationBuiltInDatasetsOutcomeCallable TioneClient::DescribeEvaluationBuiltInDatasetsCallable(const DescribeEvaluationBuiltInDatasetsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEvaluationBuiltInDatasetsOutcome>>();
    DescribeEvaluationBuiltInDatasetsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeEvaluationBuiltInDatasetsRequest&,
        DescribeEvaluationBuiltInDatasetsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeEvaluationComparisonContextOutcome TioneClient::DescribeEvaluationComparisonContext(const DescribeEvaluationComparisonContextRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEvaluationComparisonContext");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEvaluationComparisonContextResponse rsp = DescribeEvaluationComparisonContextResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEvaluationComparisonContextOutcome(rsp);
        else
            return DescribeEvaluationComparisonContextOutcome(o.GetError());
    }
    else
    {
        return DescribeEvaluationComparisonContextOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeEvaluationComparisonContextAsync(const DescribeEvaluationComparisonContextRequest& request, const DescribeEvaluationComparisonContextAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEvaluationComparisonContextRequest&;
    using Resp = DescribeEvaluationComparisonContextResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEvaluationComparisonContext", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeEvaluationComparisonContextOutcomeCallable TioneClient::DescribeEvaluationComparisonContextCallable(const DescribeEvaluationComparisonContextRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEvaluationComparisonContextOutcome>>();
    DescribeEvaluationComparisonContextAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeEvaluationComparisonContextRequest&,
        DescribeEvaluationComparisonContextOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeEvaluationComparisonModelListOutcome TioneClient::DescribeEvaluationComparisonModelList(const DescribeEvaluationComparisonModelListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEvaluationComparisonModelList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEvaluationComparisonModelListResponse rsp = DescribeEvaluationComparisonModelListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEvaluationComparisonModelListOutcome(rsp);
        else
            return DescribeEvaluationComparisonModelListOutcome(o.GetError());
    }
    else
    {
        return DescribeEvaluationComparisonModelListOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeEvaluationComparisonModelListAsync(const DescribeEvaluationComparisonModelListRequest& request, const DescribeEvaluationComparisonModelListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEvaluationComparisonModelListRequest&;
    using Resp = DescribeEvaluationComparisonModelListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEvaluationComparisonModelList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeEvaluationComparisonModelListOutcomeCallable TioneClient::DescribeEvaluationComparisonModelListCallable(const DescribeEvaluationComparisonModelListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEvaluationComparisonModelListOutcome>>();
    DescribeEvaluationComparisonModelListAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeEvaluationComparisonModelListRequest&,
        DescribeEvaluationComparisonModelListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeEvaluationComparisonResultsOutcome TioneClient::DescribeEvaluationComparisonResults(const DescribeEvaluationComparisonResultsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEvaluationComparisonResults");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEvaluationComparisonResultsResponse rsp = DescribeEvaluationComparisonResultsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEvaluationComparisonResultsOutcome(rsp);
        else
            return DescribeEvaluationComparisonResultsOutcome(o.GetError());
    }
    else
    {
        return DescribeEvaluationComparisonResultsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeEvaluationComparisonResultsAsync(const DescribeEvaluationComparisonResultsRequest& request, const DescribeEvaluationComparisonResultsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEvaluationComparisonResultsRequest&;
    using Resp = DescribeEvaluationComparisonResultsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEvaluationComparisonResults", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeEvaluationComparisonResultsOutcomeCallable TioneClient::DescribeEvaluationComparisonResultsCallable(const DescribeEvaluationComparisonResultsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEvaluationComparisonResultsOutcome>>();
    DescribeEvaluationComparisonResultsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeEvaluationComparisonResultsRequest&,
        DescribeEvaluationComparisonResultsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeEvaluationCustomSpecListOutcome TioneClient::DescribeEvaluationCustomSpecList(const DescribeEvaluationCustomSpecListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEvaluationCustomSpecList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEvaluationCustomSpecListResponse rsp = DescribeEvaluationCustomSpecListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEvaluationCustomSpecListOutcome(rsp);
        else
            return DescribeEvaluationCustomSpecListOutcome(o.GetError());
    }
    else
    {
        return DescribeEvaluationCustomSpecListOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeEvaluationCustomSpecListAsync(const DescribeEvaluationCustomSpecListRequest& request, const DescribeEvaluationCustomSpecListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEvaluationCustomSpecListRequest&;
    using Resp = DescribeEvaluationCustomSpecListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEvaluationCustomSpecList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeEvaluationCustomSpecListOutcomeCallable TioneClient::DescribeEvaluationCustomSpecListCallable(const DescribeEvaluationCustomSpecListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEvaluationCustomSpecListOutcome>>();
    DescribeEvaluationCustomSpecListAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeEvaluationCustomSpecListRequest&,
        DescribeEvaluationCustomSpecListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeEvaluationDatasetMetricsOutcome TioneClient::DescribeEvaluationDatasetMetrics(const DescribeEvaluationDatasetMetricsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEvaluationDatasetMetrics");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEvaluationDatasetMetricsResponse rsp = DescribeEvaluationDatasetMetricsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEvaluationDatasetMetricsOutcome(rsp);
        else
            return DescribeEvaluationDatasetMetricsOutcome(o.GetError());
    }
    else
    {
        return DescribeEvaluationDatasetMetricsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeEvaluationDatasetMetricsAsync(const DescribeEvaluationDatasetMetricsRequest& request, const DescribeEvaluationDatasetMetricsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEvaluationDatasetMetricsRequest&;
    using Resp = DescribeEvaluationDatasetMetricsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEvaluationDatasetMetrics", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeEvaluationDatasetMetricsOutcomeCallable TioneClient::DescribeEvaluationDatasetMetricsCallable(const DescribeEvaluationDatasetMetricsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEvaluationDatasetMetricsOutcome>>();
    DescribeEvaluationDatasetMetricsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeEvaluationDatasetMetricsRequest&,
        DescribeEvaluationDatasetMetricsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeEvaluationJudgeAdjustmentAsyncResponseOutcome TioneClient::DescribeEvaluationJudgeAdjustmentAsyncResponse(const DescribeEvaluationJudgeAdjustmentAsyncResponseRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEvaluationJudgeAdjustmentAsyncResponse");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEvaluationJudgeAdjustmentAsyncResponseResponse rsp = DescribeEvaluationJudgeAdjustmentAsyncResponseResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEvaluationJudgeAdjustmentAsyncResponseOutcome(rsp);
        else
            return DescribeEvaluationJudgeAdjustmentAsyncResponseOutcome(o.GetError());
    }
    else
    {
        return DescribeEvaluationJudgeAdjustmentAsyncResponseOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeEvaluationJudgeAdjustmentAsyncResponseAsync(const DescribeEvaluationJudgeAdjustmentAsyncResponseRequest& request, const DescribeEvaluationJudgeAdjustmentAsyncResponseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEvaluationJudgeAdjustmentAsyncResponseRequest&;
    using Resp = DescribeEvaluationJudgeAdjustmentAsyncResponseResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEvaluationJudgeAdjustmentAsyncResponse", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeEvaluationJudgeAdjustmentAsyncResponseOutcomeCallable TioneClient::DescribeEvaluationJudgeAdjustmentAsyncResponseCallable(const DescribeEvaluationJudgeAdjustmentAsyncResponseRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEvaluationJudgeAdjustmentAsyncResponseOutcome>>();
    DescribeEvaluationJudgeAdjustmentAsyncResponseAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeEvaluationJudgeAdjustmentAsyncResponseRequest&,
        DescribeEvaluationJudgeAdjustmentAsyncResponseOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeEvaluationJudgeAdjustmentAsyncScoreOutcome TioneClient::DescribeEvaluationJudgeAdjustmentAsyncScore(const DescribeEvaluationJudgeAdjustmentAsyncScoreRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEvaluationJudgeAdjustmentAsyncScore");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEvaluationJudgeAdjustmentAsyncScoreResponse rsp = DescribeEvaluationJudgeAdjustmentAsyncScoreResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEvaluationJudgeAdjustmentAsyncScoreOutcome(rsp);
        else
            return DescribeEvaluationJudgeAdjustmentAsyncScoreOutcome(o.GetError());
    }
    else
    {
        return DescribeEvaluationJudgeAdjustmentAsyncScoreOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeEvaluationJudgeAdjustmentAsyncScoreAsync(const DescribeEvaluationJudgeAdjustmentAsyncScoreRequest& request, const DescribeEvaluationJudgeAdjustmentAsyncScoreAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEvaluationJudgeAdjustmentAsyncScoreRequest&;
    using Resp = DescribeEvaluationJudgeAdjustmentAsyncScoreResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEvaluationJudgeAdjustmentAsyncScore", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeEvaluationJudgeAdjustmentAsyncScoreOutcomeCallable TioneClient::DescribeEvaluationJudgeAdjustmentAsyncScoreCallable(const DescribeEvaluationJudgeAdjustmentAsyncScoreRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEvaluationJudgeAdjustmentAsyncScoreOutcome>>();
    DescribeEvaluationJudgeAdjustmentAsyncScoreAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeEvaluationJudgeAdjustmentAsyncScoreRequest&,
        DescribeEvaluationJudgeAdjustmentAsyncScoreOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeEvaluationJudgeAdjustmentResponseOutcome TioneClient::DescribeEvaluationJudgeAdjustmentResponse(const DescribeEvaluationJudgeAdjustmentResponseRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEvaluationJudgeAdjustmentResponse");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEvaluationJudgeAdjustmentResponseResponse rsp = DescribeEvaluationJudgeAdjustmentResponseResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEvaluationJudgeAdjustmentResponseOutcome(rsp);
        else
            return DescribeEvaluationJudgeAdjustmentResponseOutcome(o.GetError());
    }
    else
    {
        return DescribeEvaluationJudgeAdjustmentResponseOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeEvaluationJudgeAdjustmentResponseAsync(const DescribeEvaluationJudgeAdjustmentResponseRequest& request, const DescribeEvaluationJudgeAdjustmentResponseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEvaluationJudgeAdjustmentResponseRequest&;
    using Resp = DescribeEvaluationJudgeAdjustmentResponseResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEvaluationJudgeAdjustmentResponse", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeEvaluationJudgeAdjustmentResponseOutcomeCallable TioneClient::DescribeEvaluationJudgeAdjustmentResponseCallable(const DescribeEvaluationJudgeAdjustmentResponseRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEvaluationJudgeAdjustmentResponseOutcome>>();
    DescribeEvaluationJudgeAdjustmentResponseAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeEvaluationJudgeAdjustmentResponseRequest&,
        DescribeEvaluationJudgeAdjustmentResponseOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeEvaluationJudgeAdjustmentScoreOutcome TioneClient::DescribeEvaluationJudgeAdjustmentScore(const DescribeEvaluationJudgeAdjustmentScoreRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEvaluationJudgeAdjustmentScore");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEvaluationJudgeAdjustmentScoreResponse rsp = DescribeEvaluationJudgeAdjustmentScoreResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEvaluationJudgeAdjustmentScoreOutcome(rsp);
        else
            return DescribeEvaluationJudgeAdjustmentScoreOutcome(o.GetError());
    }
    else
    {
        return DescribeEvaluationJudgeAdjustmentScoreOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeEvaluationJudgeAdjustmentScoreAsync(const DescribeEvaluationJudgeAdjustmentScoreRequest& request, const DescribeEvaluationJudgeAdjustmentScoreAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEvaluationJudgeAdjustmentScoreRequest&;
    using Resp = DescribeEvaluationJudgeAdjustmentScoreResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEvaluationJudgeAdjustmentScore", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeEvaluationJudgeAdjustmentScoreOutcomeCallable TioneClient::DescribeEvaluationJudgeAdjustmentScoreCallable(const DescribeEvaluationJudgeAdjustmentScoreRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEvaluationJudgeAdjustmentScoreOutcome>>();
    DescribeEvaluationJudgeAdjustmentScoreAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeEvaluationJudgeAdjustmentScoreRequest&,
        DescribeEvaluationJudgeAdjustmentScoreOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeEvaluationJudgeTemplateContentOutcome TioneClient::DescribeEvaluationJudgeTemplateContent(const DescribeEvaluationJudgeTemplateContentRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEvaluationJudgeTemplateContent");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEvaluationJudgeTemplateContentResponse rsp = DescribeEvaluationJudgeTemplateContentResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEvaluationJudgeTemplateContentOutcome(rsp);
        else
            return DescribeEvaluationJudgeTemplateContentOutcome(o.GetError());
    }
    else
    {
        return DescribeEvaluationJudgeTemplateContentOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeEvaluationJudgeTemplateContentAsync(const DescribeEvaluationJudgeTemplateContentRequest& request, const DescribeEvaluationJudgeTemplateContentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEvaluationJudgeTemplateContentRequest&;
    using Resp = DescribeEvaluationJudgeTemplateContentResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEvaluationJudgeTemplateContent", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeEvaluationJudgeTemplateContentOutcomeCallable TioneClient::DescribeEvaluationJudgeTemplateContentCallable(const DescribeEvaluationJudgeTemplateContentRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEvaluationJudgeTemplateContentOutcome>>();
    DescribeEvaluationJudgeTemplateContentAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeEvaluationJudgeTemplateContentRequest&,
        DescribeEvaluationJudgeTemplateContentOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeEvaluationJudgeTemplateListOutcome TioneClient::DescribeEvaluationJudgeTemplateList(const DescribeEvaluationJudgeTemplateListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEvaluationJudgeTemplateList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEvaluationJudgeTemplateListResponse rsp = DescribeEvaluationJudgeTemplateListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEvaluationJudgeTemplateListOutcome(rsp);
        else
            return DescribeEvaluationJudgeTemplateListOutcome(o.GetError());
    }
    else
    {
        return DescribeEvaluationJudgeTemplateListOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeEvaluationJudgeTemplateListAsync(const DescribeEvaluationJudgeTemplateListRequest& request, const DescribeEvaluationJudgeTemplateListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEvaluationJudgeTemplateListRequest&;
    using Resp = DescribeEvaluationJudgeTemplateListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEvaluationJudgeTemplateList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeEvaluationJudgeTemplateListOutcomeCallable TioneClient::DescribeEvaluationJudgeTemplateListCallable(const DescribeEvaluationJudgeTemplateListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEvaluationJudgeTemplateListOutcome>>();
    DescribeEvaluationJudgeTemplateListAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeEvaluationJudgeTemplateListRequest&,
        DescribeEvaluationJudgeTemplateListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeEvaluationModelInfoListOutcome TioneClient::DescribeEvaluationModelInfoList(const DescribeEvaluationModelInfoListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEvaluationModelInfoList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEvaluationModelInfoListResponse rsp = DescribeEvaluationModelInfoListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEvaluationModelInfoListOutcome(rsp);
        else
            return DescribeEvaluationModelInfoListOutcome(o.GetError());
    }
    else
    {
        return DescribeEvaluationModelInfoListOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeEvaluationModelInfoListAsync(const DescribeEvaluationModelInfoListRequest& request, const DescribeEvaluationModelInfoListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEvaluationModelInfoListRequest&;
    using Resp = DescribeEvaluationModelInfoListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEvaluationModelInfoList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeEvaluationModelInfoListOutcomeCallable TioneClient::DescribeEvaluationModelInfoListCallable(const DescribeEvaluationModelInfoListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEvaluationModelInfoListOutcome>>();
    DescribeEvaluationModelInfoListAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeEvaluationModelInfoListRequest&,
        DescribeEvaluationModelInfoListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeEvaluationPathNameOutcome TioneClient::DescribeEvaluationPathName(const DescribeEvaluationPathNameRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEvaluationPathName");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEvaluationPathNameResponse rsp = DescribeEvaluationPathNameResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEvaluationPathNameOutcome(rsp);
        else
            return DescribeEvaluationPathNameOutcome(o.GetError());
    }
    else
    {
        return DescribeEvaluationPathNameOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeEvaluationPathNameAsync(const DescribeEvaluationPathNameRequest& request, const DescribeEvaluationPathNameAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEvaluationPathNameRequest&;
    using Resp = DescribeEvaluationPathNameResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEvaluationPathName", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeEvaluationPathNameOutcomeCallable TioneClient::DescribeEvaluationPathNameCallable(const DescribeEvaluationPathNameRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEvaluationPathNameOutcome>>();
    DescribeEvaluationPathNameAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeEvaluationPathNameRequest&,
        DescribeEvaluationPathNameOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeEvaluationSetListOutcome TioneClient::DescribeEvaluationSetList(const DescribeEvaluationSetListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEvaluationSetList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEvaluationSetListResponse rsp = DescribeEvaluationSetListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEvaluationSetListOutcome(rsp);
        else
            return DescribeEvaluationSetListOutcome(o.GetError());
    }
    else
    {
        return DescribeEvaluationSetListOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeEvaluationSetListAsync(const DescribeEvaluationSetListRequest& request, const DescribeEvaluationSetListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEvaluationSetListRequest&;
    using Resp = DescribeEvaluationSetListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEvaluationSetList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeEvaluationSetListOutcomeCallable TioneClient::DescribeEvaluationSetListCallable(const DescribeEvaluationSetListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEvaluationSetListOutcome>>();
    DescribeEvaluationSetListAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeEvaluationSetListRequest&,
        DescribeEvaluationSetListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeEvaluationSummariesOutcome TioneClient::DescribeEvaluationSummaries(const DescribeEvaluationSummariesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEvaluationSummaries");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEvaluationSummariesResponse rsp = DescribeEvaluationSummariesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEvaluationSummariesOutcome(rsp);
        else
            return DescribeEvaluationSummariesOutcome(o.GetError());
    }
    else
    {
        return DescribeEvaluationSummariesOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeEvaluationSummariesAsync(const DescribeEvaluationSummariesRequest& request, const DescribeEvaluationSummariesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEvaluationSummariesRequest&;
    using Resp = DescribeEvaluationSummariesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEvaluationSummaries", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeEvaluationSummariesOutcomeCallable TioneClient::DescribeEvaluationSummariesCallable(const DescribeEvaluationSummariesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEvaluationSummariesOutcome>>();
    DescribeEvaluationSummariesAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeEvaluationSummariesRequest&,
        DescribeEvaluationSummariesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeEvaluationTemplateListOutcome TioneClient::DescribeEvaluationTemplateList(const DescribeEvaluationTemplateListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEvaluationTemplateList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEvaluationTemplateListResponse rsp = DescribeEvaluationTemplateListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEvaluationTemplateListOutcome(rsp);
        else
            return DescribeEvaluationTemplateListOutcome(o.GetError());
    }
    else
    {
        return DescribeEvaluationTemplateListOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeEvaluationTemplateListAsync(const DescribeEvaluationTemplateListRequest& request, const DescribeEvaluationTemplateListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEvaluationTemplateListRequest&;
    using Resp = DescribeEvaluationTemplateListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEvaluationTemplateList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeEvaluationTemplateListOutcomeCallable TioneClient::DescribeEvaluationTemplateListCallable(const DescribeEvaluationTemplateListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEvaluationTemplateListOutcome>>();
    DescribeEvaluationTemplateListAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeEvaluationTemplateListRequest&,
        DescribeEvaluationTemplateListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeEvaluationsMetricsOutcome TioneClient::DescribeEvaluationsMetrics(const DescribeEvaluationsMetricsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEvaluationsMetrics");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEvaluationsMetricsResponse rsp = DescribeEvaluationsMetricsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEvaluationsMetricsOutcome(rsp);
        else
            return DescribeEvaluationsMetricsOutcome(o.GetError());
    }
    else
    {
        return DescribeEvaluationsMetricsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeEvaluationsMetricsAsync(const DescribeEvaluationsMetricsRequest& request, const DescribeEvaluationsMetricsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEvaluationsMetricsRequest&;
    using Resp = DescribeEvaluationsMetricsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEvaluationsMetrics", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeEvaluationsMetricsOutcomeCallable TioneClient::DescribeEvaluationsMetricsCallable(const DescribeEvaluationsMetricsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEvaluationsMetricsOutcome>>();
    DescribeEvaluationsMetricsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeEvaluationsMetricsRequest&,
        DescribeEvaluationsMetricsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeEventsOutcome TioneClient::DescribeEvents(const DescribeEventsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEvents");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEventsResponse rsp = DescribeEventsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEventsOutcome(rsp);
        else
            return DescribeEventsOutcome(o.GetError());
    }
    else
    {
        return DescribeEventsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeEventsAsync(const DescribeEventsRequest& request, const DescribeEventsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEventsRequest&;
    using Resp = DescribeEventsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEvents", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeEventsOutcomeCallable TioneClient::DescribeEventsCallable(const DescribeEventsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEventsOutcome>>();
    DescribeEventsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeEventsRequest&,
        DescribeEventsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeExportOutcome TioneClient::DescribeExport(const DescribeExportRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeExport");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeExportResponse rsp = DescribeExportResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeExportOutcome(rsp);
        else
            return DescribeExportOutcome(o.GetError());
    }
    else
    {
        return DescribeExportOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeExportAsync(const DescribeExportRequest& request, const DescribeExportAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeExportRequest&;
    using Resp = DescribeExportResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeExport", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeExportOutcomeCallable TioneClient::DescribeExportCallable(const DescribeExportRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeExportOutcome>>();
    DescribeExportAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeExportRequest&,
        DescribeExportOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeInferTemplatesOutcome TioneClient::DescribeInferTemplates(const DescribeInferTemplatesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeInferTemplates");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeInferTemplatesResponse rsp = DescribeInferTemplatesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeInferTemplatesOutcome(rsp);
        else
            return DescribeInferTemplatesOutcome(o.GetError());
    }
    else
    {
        return DescribeInferTemplatesOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeInferTemplatesAsync(const DescribeInferTemplatesRequest& request, const DescribeInferTemplatesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeInferTemplatesRequest&;
    using Resp = DescribeInferTemplatesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeInferTemplates", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeInferTemplatesOutcomeCallable TioneClient::DescribeInferTemplatesCallable(const DescribeInferTemplatesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeInferTemplatesOutcome>>();
    DescribeInferTemplatesAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeInferTemplatesRequest&,
        DescribeInferTemplatesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeJudgeTemplateHintsOutcome TioneClient::DescribeJudgeTemplateHints(const DescribeJudgeTemplateHintsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeJudgeTemplateHints");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeJudgeTemplateHintsResponse rsp = DescribeJudgeTemplateHintsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeJudgeTemplateHintsOutcome(rsp);
        else
            return DescribeJudgeTemplateHintsOutcome(o.GetError());
    }
    else
    {
        return DescribeJudgeTemplateHintsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeJudgeTemplateHintsAsync(const DescribeJudgeTemplateHintsRequest& request, const DescribeJudgeTemplateHintsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeJudgeTemplateHintsRequest&;
    using Resp = DescribeJudgeTemplateHintsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeJudgeTemplateHints", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeJudgeTemplateHintsOutcomeCallable TioneClient::DescribeJudgeTemplateHintsCallable(const DescribeJudgeTemplateHintsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeJudgeTemplateHintsOutcome>>();
    DescribeJudgeTemplateHintsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeJudgeTemplateHintsRequest&,
        DescribeJudgeTemplateHintsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeJudgedDatumOutcome TioneClient::DescribeJudgedDatum(const DescribeJudgedDatumRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeJudgedDatum");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeJudgedDatumResponse rsp = DescribeJudgedDatumResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeJudgedDatumOutcome(rsp);
        else
            return DescribeJudgedDatumOutcome(o.GetError());
    }
    else
    {
        return DescribeJudgedDatumOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeJudgedDatumAsync(const DescribeJudgedDatumRequest& request, const DescribeJudgedDatumAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeJudgedDatumRequest&;
    using Resp = DescribeJudgedDatumResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeJudgedDatum", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeJudgedDatumOutcomeCallable TioneClient::DescribeJudgedDatumCallable(const DescribeJudgedDatumRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeJudgedDatumOutcome>>();
    DescribeJudgedDatumAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeJudgedDatumRequest&,
        DescribeJudgedDatumOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeJudgedDatumScoringDetailOutcome TioneClient::DescribeJudgedDatumScoringDetail(const DescribeJudgedDatumScoringDetailRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeJudgedDatumScoringDetail");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeJudgedDatumScoringDetailResponse rsp = DescribeJudgedDatumScoringDetailResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeJudgedDatumScoringDetailOutcome(rsp);
        else
            return DescribeJudgedDatumScoringDetailOutcome(o.GetError());
    }
    else
    {
        return DescribeJudgedDatumScoringDetailOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeJudgedDatumScoringDetailAsync(const DescribeJudgedDatumScoringDetailRequest& request, const DescribeJudgedDatumScoringDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeJudgedDatumScoringDetailRequest&;
    using Resp = DescribeJudgedDatumScoringDetailResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeJudgedDatumScoringDetail", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeJudgedDatumScoringDetailOutcomeCallable TioneClient::DescribeJudgedDatumScoringDetailCallable(const DescribeJudgedDatumScoringDetailRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeJudgedDatumScoringDetailOutcome>>();
    DescribeJudgedDatumScoringDetailAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeJudgedDatumScoringDetailRequest&,
        DescribeJudgedDatumScoringDetailOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeLLMAPIConnectivityOutcome TioneClient::DescribeLLMAPIConnectivity(const DescribeLLMAPIConnectivityRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeLLMAPIConnectivity");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeLLMAPIConnectivityResponse rsp = DescribeLLMAPIConnectivityResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeLLMAPIConnectivityOutcome(rsp);
        else
            return DescribeLLMAPIConnectivityOutcome(o.GetError());
    }
    else
    {
        return DescribeLLMAPIConnectivityOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeLLMAPIConnectivityAsync(const DescribeLLMAPIConnectivityRequest& request, const DescribeLLMAPIConnectivityAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeLLMAPIConnectivityRequest&;
    using Resp = DescribeLLMAPIConnectivityResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeLLMAPIConnectivity", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeLLMAPIConnectivityOutcomeCallable TioneClient::DescribeLLMAPIConnectivityCallable(const DescribeLLMAPIConnectivityRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeLLMAPIConnectivityOutcome>>();
    DescribeLLMAPIConnectivityAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeLLMAPIConnectivityRequest&,
        DescribeLLMAPIConnectivityOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeLatestComparisonEvaluationsOutcome TioneClient::DescribeLatestComparisonEvaluations(const DescribeLatestComparisonEvaluationsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeLatestComparisonEvaluations");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeLatestComparisonEvaluationsResponse rsp = DescribeLatestComparisonEvaluationsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeLatestComparisonEvaluationsOutcome(rsp);
        else
            return DescribeLatestComparisonEvaluationsOutcome(o.GetError());
    }
    else
    {
        return DescribeLatestComparisonEvaluationsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeLatestComparisonEvaluationsAsync(const DescribeLatestComparisonEvaluationsRequest& request, const DescribeLatestComparisonEvaluationsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeLatestComparisonEvaluationsRequest&;
    using Resp = DescribeLatestComparisonEvaluationsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeLatestComparisonEvaluations", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeLatestComparisonEvaluationsOutcomeCallable TioneClient::DescribeLatestComparisonEvaluationsCallable(const DescribeLatestComparisonEvaluationsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeLatestComparisonEvaluationsOutcome>>();
    DescribeLatestComparisonEvaluationsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeLatestComparisonEvaluationsRequest&,
        DescribeLatestComparisonEvaluationsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeLogsOutcome TioneClient::DescribeLogs(const DescribeLogsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeLogs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeLogsResponse rsp = DescribeLogsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeLogsOutcome(rsp);
        else
            return DescribeLogsOutcome(o.GetError());
    }
    else
    {
        return DescribeLogsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeLogsAsync(const DescribeLogsRequest& request, const DescribeLogsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeLogsRequest&;
    using Resp = DescribeLogsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeLogs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeLogsOutcomeCallable TioneClient::DescribeLogsCallable(const DescribeLogsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeLogsOutcome>>();
    DescribeLogsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeLogsRequest&,
        DescribeLogsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeModelAccelerateTaskOutcome TioneClient::DescribeModelAccelerateTask(const DescribeModelAccelerateTaskRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeModelAccelerateTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeModelAccelerateTaskResponse rsp = DescribeModelAccelerateTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeModelAccelerateTaskOutcome(rsp);
        else
            return DescribeModelAccelerateTaskOutcome(o.GetError());
    }
    else
    {
        return DescribeModelAccelerateTaskOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeModelAccelerateTaskAsync(const DescribeModelAccelerateTaskRequest& request, const DescribeModelAccelerateTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeModelAccelerateTaskRequest&;
    using Resp = DescribeModelAccelerateTaskResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeModelAccelerateTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeModelAccelerateTaskOutcomeCallable TioneClient::DescribeModelAccelerateTaskCallable(const DescribeModelAccelerateTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeModelAccelerateTaskOutcome>>();
    DescribeModelAccelerateTaskAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeModelAccelerateTaskRequest&,
        DescribeModelAccelerateTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeModelAccelerateVersionsOutcome TioneClient::DescribeModelAccelerateVersions(const DescribeModelAccelerateVersionsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeModelAccelerateVersions");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeModelAccelerateVersionsResponse rsp = DescribeModelAccelerateVersionsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeModelAccelerateVersionsOutcome(rsp);
        else
            return DescribeModelAccelerateVersionsOutcome(o.GetError());
    }
    else
    {
        return DescribeModelAccelerateVersionsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeModelAccelerateVersionsAsync(const DescribeModelAccelerateVersionsRequest& request, const DescribeModelAccelerateVersionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeModelAccelerateVersionsRequest&;
    using Resp = DescribeModelAccelerateVersionsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeModelAccelerateVersions", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeModelAccelerateVersionsOutcomeCallable TioneClient::DescribeModelAccelerateVersionsCallable(const DescribeModelAccelerateVersionsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeModelAccelerateVersionsOutcome>>();
    DescribeModelAccelerateVersionsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeModelAccelerateVersionsRequest&,
        DescribeModelAccelerateVersionsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeModelServiceOutcome TioneClient::DescribeModelService(const DescribeModelServiceRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeModelService");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeModelServiceResponse rsp = DescribeModelServiceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeModelServiceOutcome(rsp);
        else
            return DescribeModelServiceOutcome(o.GetError());
    }
    else
    {
        return DescribeModelServiceOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeModelServiceAsync(const DescribeModelServiceRequest& request, const DescribeModelServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeModelServiceRequest&;
    using Resp = DescribeModelServiceResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeModelService", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeModelServiceOutcomeCallable TioneClient::DescribeModelServiceCallable(const DescribeModelServiceRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeModelServiceOutcome>>();
    DescribeModelServiceAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeModelServiceRequest&,
        DescribeModelServiceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeModelServiceCallInfoOutcome TioneClient::DescribeModelServiceCallInfo(const DescribeModelServiceCallInfoRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeModelServiceCallInfo");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeModelServiceCallInfoResponse rsp = DescribeModelServiceCallInfoResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeModelServiceCallInfoOutcome(rsp);
        else
            return DescribeModelServiceCallInfoOutcome(o.GetError());
    }
    else
    {
        return DescribeModelServiceCallInfoOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeModelServiceCallInfoAsync(const DescribeModelServiceCallInfoRequest& request, const DescribeModelServiceCallInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeModelServiceCallInfoRequest&;
    using Resp = DescribeModelServiceCallInfoResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeModelServiceCallInfo", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeModelServiceCallInfoOutcomeCallable TioneClient::DescribeModelServiceCallInfoCallable(const DescribeModelServiceCallInfoRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeModelServiceCallInfoOutcome>>();
    DescribeModelServiceCallInfoAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeModelServiceCallInfoRequest&,
        DescribeModelServiceCallInfoOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeModelServiceGroupOutcome TioneClient::DescribeModelServiceGroup(const DescribeModelServiceGroupRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeModelServiceGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeModelServiceGroupResponse rsp = DescribeModelServiceGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeModelServiceGroupOutcome(rsp);
        else
            return DescribeModelServiceGroupOutcome(o.GetError());
    }
    else
    {
        return DescribeModelServiceGroupOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeModelServiceGroupAsync(const DescribeModelServiceGroupRequest& request, const DescribeModelServiceGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeModelServiceGroupRequest&;
    using Resp = DescribeModelServiceGroupResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeModelServiceGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeModelServiceGroupOutcomeCallable TioneClient::DescribeModelServiceGroupCallable(const DescribeModelServiceGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeModelServiceGroupOutcome>>();
    DescribeModelServiceGroupAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeModelServiceGroupRequest&,
        DescribeModelServiceGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeModelServiceGroupsOutcome TioneClient::DescribeModelServiceGroups(const DescribeModelServiceGroupsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeModelServiceGroups");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeModelServiceGroupsResponse rsp = DescribeModelServiceGroupsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeModelServiceGroupsOutcome(rsp);
        else
            return DescribeModelServiceGroupsOutcome(o.GetError());
    }
    else
    {
        return DescribeModelServiceGroupsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeModelServiceGroupsAsync(const DescribeModelServiceGroupsRequest& request, const DescribeModelServiceGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeModelServiceGroupsRequest&;
    using Resp = DescribeModelServiceGroupsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeModelServiceGroups", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeModelServiceGroupsOutcomeCallable TioneClient::DescribeModelServiceGroupsCallable(const DescribeModelServiceGroupsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeModelServiceGroupsOutcome>>();
    DescribeModelServiceGroupsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeModelServiceGroupsRequest&,
        DescribeModelServiceGroupsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeModelServiceHotUpdatedOutcome TioneClient::DescribeModelServiceHotUpdated(const DescribeModelServiceHotUpdatedRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeModelServiceHotUpdated");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeModelServiceHotUpdatedResponse rsp = DescribeModelServiceHotUpdatedResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeModelServiceHotUpdatedOutcome(rsp);
        else
            return DescribeModelServiceHotUpdatedOutcome(o.GetError());
    }
    else
    {
        return DescribeModelServiceHotUpdatedOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeModelServiceHotUpdatedAsync(const DescribeModelServiceHotUpdatedRequest& request, const DescribeModelServiceHotUpdatedAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeModelServiceHotUpdatedRequest&;
    using Resp = DescribeModelServiceHotUpdatedResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeModelServiceHotUpdated", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeModelServiceHotUpdatedOutcomeCallable TioneClient::DescribeModelServiceHotUpdatedCallable(const DescribeModelServiceHotUpdatedRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeModelServiceHotUpdatedOutcome>>();
    DescribeModelServiceHotUpdatedAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeModelServiceHotUpdatedRequest&,
        DescribeModelServiceHotUpdatedOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeMountInstanceOutcome TioneClient::DescribeMountInstance(const DescribeMountInstanceRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeMountInstance");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeMountInstanceResponse rsp = DescribeMountInstanceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeMountInstanceOutcome(rsp);
        else
            return DescribeMountInstanceOutcome(o.GetError());
    }
    else
    {
        return DescribeMountInstanceOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeMountInstanceAsync(const DescribeMountInstanceRequest& request, const DescribeMountInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeMountInstanceRequest&;
    using Resp = DescribeMountInstanceResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeMountInstance", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeMountInstanceOutcomeCallable TioneClient::DescribeMountInstanceCallable(const DescribeMountInstanceRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeMountInstanceOutcome>>();
    DescribeMountInstanceAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeMountInstanceRequest&,
        DescribeMountInstanceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeMountInstancesOutcome TioneClient::DescribeMountInstances(const DescribeMountInstancesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeMountInstances");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeMountInstancesResponse rsp = DescribeMountInstancesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeMountInstancesOutcome(rsp);
        else
            return DescribeMountInstancesOutcome(o.GetError());
    }
    else
    {
        return DescribeMountInstancesOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeMountInstancesAsync(const DescribeMountInstancesRequest& request, const DescribeMountInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeMountInstancesRequest&;
    using Resp = DescribeMountInstancesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeMountInstances", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeMountInstancesOutcomeCallable TioneClient::DescribeMountInstancesCallable(const DescribeMountInstancesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeMountInstancesOutcome>>();
    DescribeMountInstancesAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeMountInstancesRequest&,
        DescribeMountInstancesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeMountLimitsOutcome TioneClient::DescribeMountLimits(const DescribeMountLimitsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeMountLimits");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeMountLimitsResponse rsp = DescribeMountLimitsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeMountLimitsOutcome(rsp);
        else
            return DescribeMountLimitsOutcome(o.GetError());
    }
    else
    {
        return DescribeMountLimitsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeMountLimitsAsync(const DescribeMountLimitsRequest& request, const DescribeMountLimitsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeMountLimitsRequest&;
    using Resp = DescribeMountLimitsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeMountLimits", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeMountLimitsOutcomeCallable TioneClient::DescribeMountLimitsCallable(const DescribeMountLimitsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeMountLimitsOutcome>>();
    DescribeMountLimitsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeMountLimitsRequest&,
        DescribeMountLimitsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeNotebookOutcome TioneClient::DescribeNotebook(const DescribeNotebookRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeNotebook");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeNotebookResponse rsp = DescribeNotebookResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeNotebookOutcome(rsp);
        else
            return DescribeNotebookOutcome(o.GetError());
    }
    else
    {
        return DescribeNotebookOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeNotebookAsync(const DescribeNotebookRequest& request, const DescribeNotebookAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeNotebookRequest&;
    using Resp = DescribeNotebookResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeNotebook", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeNotebookOutcomeCallable TioneClient::DescribeNotebookCallable(const DescribeNotebookRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeNotebookOutcome>>();
    DescribeNotebookAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeNotebookRequest&,
        DescribeNotebookOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeNotebooksOutcome TioneClient::DescribeNotebooks(const DescribeNotebooksRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeNotebooks");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeNotebooksResponse rsp = DescribeNotebooksResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeNotebooksOutcome(rsp);
        else
            return DescribeNotebooksOutcome(o.GetError());
    }
    else
    {
        return DescribeNotebooksOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeNotebooksAsync(const DescribeNotebooksRequest& request, const DescribeNotebooksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeNotebooksRequest&;
    using Resp = DescribeNotebooksResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeNotebooks", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeNotebooksOutcomeCallable TioneClient::DescribeNotebooksCallable(const DescribeNotebooksRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeNotebooksOutcome>>();
    DescribeNotebooksAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeNotebooksRequest&,
        DescribeNotebooksOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeObjectiveEvaluationOutcome TioneClient::DescribeObjectiveEvaluation(const DescribeObjectiveEvaluationRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeObjectiveEvaluation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeObjectiveEvaluationResponse rsp = DescribeObjectiveEvaluationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeObjectiveEvaluationOutcome(rsp);
        else
            return DescribeObjectiveEvaluationOutcome(o.GetError());
    }
    else
    {
        return DescribeObjectiveEvaluationOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeObjectiveEvaluationAsync(const DescribeObjectiveEvaluationRequest& request, const DescribeObjectiveEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeObjectiveEvaluationRequest&;
    using Resp = DescribeObjectiveEvaluationResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeObjectiveEvaluation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeObjectiveEvaluationOutcomeCallable TioneClient::DescribeObjectiveEvaluationCallable(const DescribeObjectiveEvaluationRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeObjectiveEvaluationOutcome>>();
    DescribeObjectiveEvaluationAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeObjectiveEvaluationRequest&,
        DescribeObjectiveEvaluationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeObjectiveEvaluationDraftOutcome TioneClient::DescribeObjectiveEvaluationDraft(const DescribeObjectiveEvaluationDraftRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeObjectiveEvaluationDraft");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeObjectiveEvaluationDraftResponse rsp = DescribeObjectiveEvaluationDraftResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeObjectiveEvaluationDraftOutcome(rsp);
        else
            return DescribeObjectiveEvaluationDraftOutcome(o.GetError());
    }
    else
    {
        return DescribeObjectiveEvaluationDraftOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeObjectiveEvaluationDraftAsync(const DescribeObjectiveEvaluationDraftRequest& request, const DescribeObjectiveEvaluationDraftAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeObjectiveEvaluationDraftRequest&;
    using Resp = DescribeObjectiveEvaluationDraftResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeObjectiveEvaluationDraft", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeObjectiveEvaluationDraftOutcomeCallable TioneClient::DescribeObjectiveEvaluationDraftCallable(const DescribeObjectiveEvaluationDraftRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeObjectiveEvaluationDraftOutcome>>();
    DescribeObjectiveEvaluationDraftAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeObjectiveEvaluationDraftRequest&,
        DescribeObjectiveEvaluationDraftOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeObjectiveEvaluationMetricsOutcome TioneClient::DescribeObjectiveEvaluationMetrics(const DescribeObjectiveEvaluationMetricsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeObjectiveEvaluationMetrics");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeObjectiveEvaluationMetricsResponse rsp = DescribeObjectiveEvaluationMetricsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeObjectiveEvaluationMetricsOutcome(rsp);
        else
            return DescribeObjectiveEvaluationMetricsOutcome(o.GetError());
    }
    else
    {
        return DescribeObjectiveEvaluationMetricsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeObjectiveEvaluationMetricsAsync(const DescribeObjectiveEvaluationMetricsRequest& request, const DescribeObjectiveEvaluationMetricsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeObjectiveEvaluationMetricsRequest&;
    using Resp = DescribeObjectiveEvaluationMetricsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeObjectiveEvaluationMetrics", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeObjectiveEvaluationMetricsOutcomeCallable TioneClient::DescribeObjectiveEvaluationMetricsCallable(const DescribeObjectiveEvaluationMetricsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeObjectiveEvaluationMetricsOutcome>>();
    DescribeObjectiveEvaluationMetricsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeObjectiveEvaluationMetricsRequest&,
        DescribeObjectiveEvaluationMetricsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeObjectiveEvaluationOutputsOutcome TioneClient::DescribeObjectiveEvaluationOutputs(const DescribeObjectiveEvaluationOutputsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeObjectiveEvaluationOutputs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeObjectiveEvaluationOutputsResponse rsp = DescribeObjectiveEvaluationOutputsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeObjectiveEvaluationOutputsOutcome(rsp);
        else
            return DescribeObjectiveEvaluationOutputsOutcome(o.GetError());
    }
    else
    {
        return DescribeObjectiveEvaluationOutputsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeObjectiveEvaluationOutputsAsync(const DescribeObjectiveEvaluationOutputsRequest& request, const DescribeObjectiveEvaluationOutputsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeObjectiveEvaluationOutputsRequest&;
    using Resp = DescribeObjectiveEvaluationOutputsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeObjectiveEvaluationOutputs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeObjectiveEvaluationOutputsOutcomeCallable TioneClient::DescribeObjectiveEvaluationOutputsCallable(const DescribeObjectiveEvaluationOutputsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeObjectiveEvaluationOutputsOutcome>>();
    DescribeObjectiveEvaluationOutputsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeObjectiveEvaluationOutputsRequest&,
        DescribeObjectiveEvaluationOutputsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeObjectiveEvaluationProgressOutcome TioneClient::DescribeObjectiveEvaluationProgress(const DescribeObjectiveEvaluationProgressRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeObjectiveEvaluationProgress");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeObjectiveEvaluationProgressResponse rsp = DescribeObjectiveEvaluationProgressResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeObjectiveEvaluationProgressOutcome(rsp);
        else
            return DescribeObjectiveEvaluationProgressOutcome(o.GetError());
    }
    else
    {
        return DescribeObjectiveEvaluationProgressOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeObjectiveEvaluationProgressAsync(const DescribeObjectiveEvaluationProgressRequest& request, const DescribeObjectiveEvaluationProgressAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeObjectiveEvaluationProgressRequest&;
    using Resp = DescribeObjectiveEvaluationProgressResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeObjectiveEvaluationProgress", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeObjectiveEvaluationProgressOutcomeCallable TioneClient::DescribeObjectiveEvaluationProgressCallable(const DescribeObjectiveEvaluationProgressRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeObjectiveEvaluationProgressOutcome>>();
    DescribeObjectiveEvaluationProgressAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeObjectiveEvaluationProgressRequest&,
        DescribeObjectiveEvaluationProgressOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeObjectiveEvaluationReuseCandidatesOutcome TioneClient::DescribeObjectiveEvaluationReuseCandidates(const DescribeObjectiveEvaluationReuseCandidatesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeObjectiveEvaluationReuseCandidates");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeObjectiveEvaluationReuseCandidatesResponse rsp = DescribeObjectiveEvaluationReuseCandidatesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeObjectiveEvaluationReuseCandidatesOutcome(rsp);
        else
            return DescribeObjectiveEvaluationReuseCandidatesOutcome(o.GetError());
    }
    else
    {
        return DescribeObjectiveEvaluationReuseCandidatesOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeObjectiveEvaluationReuseCandidatesAsync(const DescribeObjectiveEvaluationReuseCandidatesRequest& request, const DescribeObjectiveEvaluationReuseCandidatesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeObjectiveEvaluationReuseCandidatesRequest&;
    using Resp = DescribeObjectiveEvaluationReuseCandidatesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeObjectiveEvaluationReuseCandidates", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeObjectiveEvaluationReuseCandidatesOutcomeCallable TioneClient::DescribeObjectiveEvaluationReuseCandidatesCallable(const DescribeObjectiveEvaluationReuseCandidatesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeObjectiveEvaluationReuseCandidatesOutcome>>();
    DescribeObjectiveEvaluationReuseCandidatesAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeObjectiveEvaluationReuseCandidatesRequest&,
        DescribeObjectiveEvaluationReuseCandidatesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeObjectiveEvaluationsOutcome TioneClient::DescribeObjectiveEvaluations(const DescribeObjectiveEvaluationsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeObjectiveEvaluations");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeObjectiveEvaluationsResponse rsp = DescribeObjectiveEvaluationsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeObjectiveEvaluationsOutcome(rsp);
        else
            return DescribeObjectiveEvaluationsOutcome(o.GetError());
    }
    else
    {
        return DescribeObjectiveEvaluationsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeObjectiveEvaluationsAsync(const DescribeObjectiveEvaluationsRequest& request, const DescribeObjectiveEvaluationsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeObjectiveEvaluationsRequest&;
    using Resp = DescribeObjectiveEvaluationsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeObjectiveEvaluations", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeObjectiveEvaluationsOutcomeCallable TioneClient::DescribeObjectiveEvaluationsCallable(const DescribeObjectiveEvaluationsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeObjectiveEvaluationsOutcome>>();
    DescribeObjectiveEvaluationsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeObjectiveEvaluationsRequest&,
        DescribeObjectiveEvaluationsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribePerformanceEvaluationOutcome TioneClient::DescribePerformanceEvaluation(const DescribePerformanceEvaluationRequest &request)
{
    auto outcome = MakeRequest(request, "DescribePerformanceEvaluation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribePerformanceEvaluationResponse rsp = DescribePerformanceEvaluationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribePerformanceEvaluationOutcome(rsp);
        else
            return DescribePerformanceEvaluationOutcome(o.GetError());
    }
    else
    {
        return DescribePerformanceEvaluationOutcome(outcome.GetError());
    }
}

void TioneClient::DescribePerformanceEvaluationAsync(const DescribePerformanceEvaluationRequest& request, const DescribePerformanceEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribePerformanceEvaluationRequest&;
    using Resp = DescribePerformanceEvaluationResponse;

    DoRequestAsync<Req, Resp>(
        "DescribePerformanceEvaluation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribePerformanceEvaluationOutcomeCallable TioneClient::DescribePerformanceEvaluationCallable(const DescribePerformanceEvaluationRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribePerformanceEvaluationOutcome>>();
    DescribePerformanceEvaluationAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribePerformanceEvaluationRequest&,
        DescribePerformanceEvaluationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribePerformanceEvaluationListOutcome TioneClient::DescribePerformanceEvaluationList(const DescribePerformanceEvaluationListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribePerformanceEvaluationList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribePerformanceEvaluationListResponse rsp = DescribePerformanceEvaluationListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribePerformanceEvaluationListOutcome(rsp);
        else
            return DescribePerformanceEvaluationListOutcome(o.GetError());
    }
    else
    {
        return DescribePerformanceEvaluationListOutcome(outcome.GetError());
    }
}

void TioneClient::DescribePerformanceEvaluationListAsync(const DescribePerformanceEvaluationListRequest& request, const DescribePerformanceEvaluationListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribePerformanceEvaluationListRequest&;
    using Resp = DescribePerformanceEvaluationListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribePerformanceEvaluationList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribePerformanceEvaluationListOutcomeCallable TioneClient::DescribePerformanceEvaluationListCallable(const DescribePerformanceEvaluationListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribePerformanceEvaluationListOutcome>>();
    DescribePerformanceEvaluationListAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribePerformanceEvaluationListRequest&,
        DescribePerformanceEvaluationListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribePerformanceEvaluationMetricsOutcome TioneClient::DescribePerformanceEvaluationMetrics(const DescribePerformanceEvaluationMetricsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribePerformanceEvaluationMetrics");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribePerformanceEvaluationMetricsResponse rsp = DescribePerformanceEvaluationMetricsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribePerformanceEvaluationMetricsOutcome(rsp);
        else
            return DescribePerformanceEvaluationMetricsOutcome(o.GetError());
    }
    else
    {
        return DescribePerformanceEvaluationMetricsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribePerformanceEvaluationMetricsAsync(const DescribePerformanceEvaluationMetricsRequest& request, const DescribePerformanceEvaluationMetricsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribePerformanceEvaluationMetricsRequest&;
    using Resp = DescribePerformanceEvaluationMetricsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribePerformanceEvaluationMetrics", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribePerformanceEvaluationMetricsOutcomeCallable TioneClient::DescribePerformanceEvaluationMetricsCallable(const DescribePerformanceEvaluationMetricsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribePerformanceEvaluationMetricsOutcome>>();
    DescribePerformanceEvaluationMetricsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribePerformanceEvaluationMetricsRequest&,
        DescribePerformanceEvaluationMetricsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribePerformanceEvaluationOutputsOutcome TioneClient::DescribePerformanceEvaluationOutputs(const DescribePerformanceEvaluationOutputsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribePerformanceEvaluationOutputs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribePerformanceEvaluationOutputsResponse rsp = DescribePerformanceEvaluationOutputsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribePerformanceEvaluationOutputsOutcome(rsp);
        else
            return DescribePerformanceEvaluationOutputsOutcome(o.GetError());
    }
    else
    {
        return DescribePerformanceEvaluationOutputsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribePerformanceEvaluationOutputsAsync(const DescribePerformanceEvaluationOutputsRequest& request, const DescribePerformanceEvaluationOutputsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribePerformanceEvaluationOutputsRequest&;
    using Resp = DescribePerformanceEvaluationOutputsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribePerformanceEvaluationOutputs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribePerformanceEvaluationOutputsOutcomeCallable TioneClient::DescribePerformanceEvaluationOutputsCallable(const DescribePerformanceEvaluationOutputsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribePerformanceEvaluationOutputsOutcome>>();
    DescribePerformanceEvaluationOutputsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribePerformanceEvaluationOutputsRequest&,
        DescribePerformanceEvaluationOutputsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribePerformanceEvaluationReuseCandidatesOutcome TioneClient::DescribePerformanceEvaluationReuseCandidates(const DescribePerformanceEvaluationReuseCandidatesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribePerformanceEvaluationReuseCandidates");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribePerformanceEvaluationReuseCandidatesResponse rsp = DescribePerformanceEvaluationReuseCandidatesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribePerformanceEvaluationReuseCandidatesOutcome(rsp);
        else
            return DescribePerformanceEvaluationReuseCandidatesOutcome(o.GetError());
    }
    else
    {
        return DescribePerformanceEvaluationReuseCandidatesOutcome(outcome.GetError());
    }
}

void TioneClient::DescribePerformanceEvaluationReuseCandidatesAsync(const DescribePerformanceEvaluationReuseCandidatesRequest& request, const DescribePerformanceEvaluationReuseCandidatesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribePerformanceEvaluationReuseCandidatesRequest&;
    using Resp = DescribePerformanceEvaluationReuseCandidatesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribePerformanceEvaluationReuseCandidates", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribePerformanceEvaluationReuseCandidatesOutcomeCallable TioneClient::DescribePerformanceEvaluationReuseCandidatesCallable(const DescribePerformanceEvaluationReuseCandidatesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribePerformanceEvaluationReuseCandidatesOutcome>>();
    DescribePerformanceEvaluationReuseCandidatesAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribePerformanceEvaluationReuseCandidatesRequest&,
        DescribePerformanceEvaluationReuseCandidatesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribePlatformImagesOutcome TioneClient::DescribePlatformImages(const DescribePlatformImagesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribePlatformImages");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribePlatformImagesResponse rsp = DescribePlatformImagesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribePlatformImagesOutcome(rsp);
        else
            return DescribePlatformImagesOutcome(o.GetError());
    }
    else
    {
        return DescribePlatformImagesOutcome(outcome.GetError());
    }
}

void TioneClient::DescribePlatformImagesAsync(const DescribePlatformImagesRequest& request, const DescribePlatformImagesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribePlatformImagesRequest&;
    using Resp = DescribePlatformImagesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribePlatformImages", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribePlatformImagesOutcomeCallable TioneClient::DescribePlatformImagesCallable(const DescribePlatformImagesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribePlatformImagesOutcome>>();
    DescribePlatformImagesAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribePlatformImagesRequest&,
        DescribePlatformImagesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribePresetImageListOutcome TioneClient::DescribePresetImageList(const DescribePresetImageListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribePresetImageList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribePresetImageListResponse rsp = DescribePresetImageListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribePresetImageListOutcome(rsp);
        else
            return DescribePresetImageListOutcome(o.GetError());
    }
    else
    {
        return DescribePresetImageListOutcome(outcome.GetError());
    }
}

void TioneClient::DescribePresetImageListAsync(const DescribePresetImageListRequest& request, const DescribePresetImageListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribePresetImageListRequest&;
    using Resp = DescribePresetImageListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribePresetImageList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribePresetImageListOutcomeCallable TioneClient::DescribePresetImageListCallable(const DescribePresetImageListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribePresetImageListOutcome>>();
    DescribePresetImageListAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribePresetImageListRequest&,
        DescribePresetImageListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribePublicAlgoVersionListOutcome TioneClient::DescribePublicAlgoVersionList(const DescribePublicAlgoVersionListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribePublicAlgoVersionList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribePublicAlgoVersionListResponse rsp = DescribePublicAlgoVersionListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribePublicAlgoVersionListOutcome(rsp);
        else
            return DescribePublicAlgoVersionListOutcome(o.GetError());
    }
    else
    {
        return DescribePublicAlgoVersionListOutcome(outcome.GetError());
    }
}

void TioneClient::DescribePublicAlgoVersionListAsync(const DescribePublicAlgoVersionListRequest& request, const DescribePublicAlgoVersionListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribePublicAlgoVersionListRequest&;
    using Resp = DescribePublicAlgoVersionListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribePublicAlgoVersionList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribePublicAlgoVersionListOutcomeCallable TioneClient::DescribePublicAlgoVersionListCallable(const DescribePublicAlgoVersionListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribePublicAlgoVersionListOutcome>>();
    DescribePublicAlgoVersionListAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribePublicAlgoVersionListRequest&,
        DescribePublicAlgoVersionListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeRoleOutcome TioneClient::DescribeRole(const DescribeRoleRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeRole");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeRoleResponse rsp = DescribeRoleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeRoleOutcome(rsp);
        else
            return DescribeRoleOutcome(o.GetError());
    }
    else
    {
        return DescribeRoleOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeRoleAsync(const DescribeRoleRequest& request, const DescribeRoleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeRoleRequest&;
    using Resp = DescribeRoleResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeRole", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeRoleOutcomeCallable TioneClient::DescribeRoleCallable(const DescribeRoleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeRoleOutcome>>();
    DescribeRoleAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeRoleRequest&,
        DescribeRoleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeRoleUsersOutcome TioneClient::DescribeRoleUsers(const DescribeRoleUsersRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeRoleUsers");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeRoleUsersResponse rsp = DescribeRoleUsersResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeRoleUsersOutcome(rsp);
        else
            return DescribeRoleUsersOutcome(o.GetError());
    }
    else
    {
        return DescribeRoleUsersOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeRoleUsersAsync(const DescribeRoleUsersRequest& request, const DescribeRoleUsersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeRoleUsersRequest&;
    using Resp = DescribeRoleUsersResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeRoleUsers", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeRoleUsersOutcomeCallable TioneClient::DescribeRoleUsersCallable(const DescribeRoleUsersRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeRoleUsersOutcome>>();
    DescribeRoleUsersAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeRoleUsersRequest&,
        DescribeRoleUsersOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeRolesOutcome TioneClient::DescribeRoles(const DescribeRolesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeRoles");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeRolesResponse rsp = DescribeRolesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeRolesOutcome(rsp);
        else
            return DescribeRolesOutcome(o.GetError());
    }
    else
    {
        return DescribeRolesOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeRolesAsync(const DescribeRolesRequest& request, const DescribeRolesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeRolesRequest&;
    using Resp = DescribeRolesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeRoles", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeRolesOutcomeCallable TioneClient::DescribeRolesCallable(const DescribeRolesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeRolesOutcome>>();
    DescribeRolesAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeRolesRequest&,
        DescribeRolesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeScoringDetailOutcome TioneClient::DescribeScoringDetail(const DescribeScoringDetailRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeScoringDetail");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeScoringDetailResponse rsp = DescribeScoringDetailResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeScoringDetailOutcome(rsp);
        else
            return DescribeScoringDetailOutcome(o.GetError());
    }
    else
    {
        return DescribeScoringDetailOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeScoringDetailAsync(const DescribeScoringDetailRequest& request, const DescribeScoringDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeScoringDetailRequest&;
    using Resp = DescribeScoringDetailResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeScoringDetail", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeScoringDetailOutcomeCallable TioneClient::DescribeScoringDetailCallable(const DescribeScoringDetailRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeScoringDetailOutcome>>();
    DescribeScoringDetailAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeScoringDetailRequest&,
        DescribeScoringDetailOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeSubAccountLinuxUserInfosOutcome TioneClient::DescribeSubAccountLinuxUserInfos(const DescribeSubAccountLinuxUserInfosRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeSubAccountLinuxUserInfos");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeSubAccountLinuxUserInfosResponse rsp = DescribeSubAccountLinuxUserInfosResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeSubAccountLinuxUserInfosOutcome(rsp);
        else
            return DescribeSubAccountLinuxUserInfosOutcome(o.GetError());
    }
    else
    {
        return DescribeSubAccountLinuxUserInfosOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeSubAccountLinuxUserInfosAsync(const DescribeSubAccountLinuxUserInfosRequest& request, const DescribeSubAccountLinuxUserInfosAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeSubAccountLinuxUserInfosRequest&;
    using Resp = DescribeSubAccountLinuxUserInfosResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeSubAccountLinuxUserInfos", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeSubAccountLinuxUserInfosOutcomeCallable TioneClient::DescribeSubAccountLinuxUserInfosCallable(const DescribeSubAccountLinuxUserInfosRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeSubAccountLinuxUserInfosOutcome>>();
    DescribeSubAccountLinuxUserInfosAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeSubAccountLinuxUserInfosRequest&,
        DescribeSubAccountLinuxUserInfosOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeSubjectiveEvaluationOutcome TioneClient::DescribeSubjectiveEvaluation(const DescribeSubjectiveEvaluationRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeSubjectiveEvaluation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeSubjectiveEvaluationResponse rsp = DescribeSubjectiveEvaluationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeSubjectiveEvaluationOutcome(rsp);
        else
            return DescribeSubjectiveEvaluationOutcome(o.GetError());
    }
    else
    {
        return DescribeSubjectiveEvaluationOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeSubjectiveEvaluationAsync(const DescribeSubjectiveEvaluationRequest& request, const DescribeSubjectiveEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeSubjectiveEvaluationRequest&;
    using Resp = DescribeSubjectiveEvaluationResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeSubjectiveEvaluation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeSubjectiveEvaluationOutcomeCallable TioneClient::DescribeSubjectiveEvaluationCallable(const DescribeSubjectiveEvaluationRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeSubjectiveEvaluationOutcome>>();
    DescribeSubjectiveEvaluationAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeSubjectiveEvaluationRequest&,
        DescribeSubjectiveEvaluationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeSubjectiveEvaluationOutputsOutcome TioneClient::DescribeSubjectiveEvaluationOutputs(const DescribeSubjectiveEvaluationOutputsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeSubjectiveEvaluationOutputs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeSubjectiveEvaluationOutputsResponse rsp = DescribeSubjectiveEvaluationOutputsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeSubjectiveEvaluationOutputsOutcome(rsp);
        else
            return DescribeSubjectiveEvaluationOutputsOutcome(o.GetError());
    }
    else
    {
        return DescribeSubjectiveEvaluationOutputsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeSubjectiveEvaluationOutputsAsync(const DescribeSubjectiveEvaluationOutputsRequest& request, const DescribeSubjectiveEvaluationOutputsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeSubjectiveEvaluationOutputsRequest&;
    using Resp = DescribeSubjectiveEvaluationOutputsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeSubjectiveEvaluationOutputs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeSubjectiveEvaluationOutputsOutcomeCallable TioneClient::DescribeSubjectiveEvaluationOutputsCallable(const DescribeSubjectiveEvaluationOutputsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeSubjectiveEvaluationOutputsOutcome>>();
    DescribeSubjectiveEvaluationOutputsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeSubjectiveEvaluationOutputsRequest&,
        DescribeSubjectiveEvaluationOutputsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeSubjectiveEvaluationProgressOutcome TioneClient::DescribeSubjectiveEvaluationProgress(const DescribeSubjectiveEvaluationProgressRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeSubjectiveEvaluationProgress");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeSubjectiveEvaluationProgressResponse rsp = DescribeSubjectiveEvaluationProgressResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeSubjectiveEvaluationProgressOutcome(rsp);
        else
            return DescribeSubjectiveEvaluationProgressOutcome(o.GetError());
    }
    else
    {
        return DescribeSubjectiveEvaluationProgressOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeSubjectiveEvaluationProgressAsync(const DescribeSubjectiveEvaluationProgressRequest& request, const DescribeSubjectiveEvaluationProgressAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeSubjectiveEvaluationProgressRequest&;
    using Resp = DescribeSubjectiveEvaluationProgressResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeSubjectiveEvaluationProgress", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeSubjectiveEvaluationProgressOutcomeCallable TioneClient::DescribeSubjectiveEvaluationProgressCallable(const DescribeSubjectiveEvaluationProgressRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeSubjectiveEvaluationProgressOutcome>>();
    DescribeSubjectiveEvaluationProgressAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeSubjectiveEvaluationProgressRequest&,
        DescribeSubjectiveEvaluationProgressOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeSubjectiveEvaluationsOutcome TioneClient::DescribeSubjectiveEvaluations(const DescribeSubjectiveEvaluationsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeSubjectiveEvaluations");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeSubjectiveEvaluationsResponse rsp = DescribeSubjectiveEvaluationsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeSubjectiveEvaluationsOutcome(rsp);
        else
            return DescribeSubjectiveEvaluationsOutcome(o.GetError());
    }
    else
    {
        return DescribeSubjectiveEvaluationsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeSubjectiveEvaluationsAsync(const DescribeSubjectiveEvaluationsRequest& request, const DescribeSubjectiveEvaluationsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeSubjectiveEvaluationsRequest&;
    using Resp = DescribeSubjectiveEvaluationsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeSubjectiveEvaluations", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeSubjectiveEvaluationsOutcomeCallable TioneClient::DescribeSubjectiveEvaluationsCallable(const DescribeSubjectiveEvaluationsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeSubjectiveEvaluationsOutcome>>();
    DescribeSubjectiveEvaluationsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeSubjectiveEvaluationsRequest&,
        DescribeSubjectiveEvaluationsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeTrainingModelVersionOutcome TioneClient::DescribeTrainingModelVersion(const DescribeTrainingModelVersionRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTrainingModelVersion");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTrainingModelVersionResponse rsp = DescribeTrainingModelVersionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTrainingModelVersionOutcome(rsp);
        else
            return DescribeTrainingModelVersionOutcome(o.GetError());
    }
    else
    {
        return DescribeTrainingModelVersionOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeTrainingModelVersionAsync(const DescribeTrainingModelVersionRequest& request, const DescribeTrainingModelVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTrainingModelVersionRequest&;
    using Resp = DescribeTrainingModelVersionResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTrainingModelVersion", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeTrainingModelVersionOutcomeCallable TioneClient::DescribeTrainingModelVersionCallable(const DescribeTrainingModelVersionRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTrainingModelVersionOutcome>>();
    DescribeTrainingModelVersionAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeTrainingModelVersionRequest&,
        DescribeTrainingModelVersionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeTrainingModelVersionsOutcome TioneClient::DescribeTrainingModelVersions(const DescribeTrainingModelVersionsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTrainingModelVersions");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTrainingModelVersionsResponse rsp = DescribeTrainingModelVersionsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTrainingModelVersionsOutcome(rsp);
        else
            return DescribeTrainingModelVersionsOutcome(o.GetError());
    }
    else
    {
        return DescribeTrainingModelVersionsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeTrainingModelVersionsAsync(const DescribeTrainingModelVersionsRequest& request, const DescribeTrainingModelVersionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTrainingModelVersionsRequest&;
    using Resp = DescribeTrainingModelVersionsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTrainingModelVersions", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeTrainingModelVersionsOutcomeCallable TioneClient::DescribeTrainingModelVersionsCallable(const DescribeTrainingModelVersionsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTrainingModelVersionsOutcome>>();
    DescribeTrainingModelVersionsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeTrainingModelVersionsRequest&,
        DescribeTrainingModelVersionsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeTrainingTaskOutcome TioneClient::DescribeTrainingTask(const DescribeTrainingTaskRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTrainingTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTrainingTaskResponse rsp = DescribeTrainingTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTrainingTaskOutcome(rsp);
        else
            return DescribeTrainingTaskOutcome(o.GetError());
    }
    else
    {
        return DescribeTrainingTaskOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeTrainingTaskAsync(const DescribeTrainingTaskRequest& request, const DescribeTrainingTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTrainingTaskRequest&;
    using Resp = DescribeTrainingTaskResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTrainingTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeTrainingTaskOutcomeCallable TioneClient::DescribeTrainingTaskCallable(const DescribeTrainingTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTrainingTaskOutcome>>();
    DescribeTrainingTaskAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeTrainingTaskRequest&,
        DescribeTrainingTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeTrainingTaskPodUrlOutcome TioneClient::DescribeTrainingTaskPodUrl(const DescribeTrainingTaskPodUrlRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTrainingTaskPodUrl");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTrainingTaskPodUrlResponse rsp = DescribeTrainingTaskPodUrlResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTrainingTaskPodUrlOutcome(rsp);
        else
            return DescribeTrainingTaskPodUrlOutcome(o.GetError());
    }
    else
    {
        return DescribeTrainingTaskPodUrlOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeTrainingTaskPodUrlAsync(const DescribeTrainingTaskPodUrlRequest& request, const DescribeTrainingTaskPodUrlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTrainingTaskPodUrlRequest&;
    using Resp = DescribeTrainingTaskPodUrlResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTrainingTaskPodUrl", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeTrainingTaskPodUrlOutcomeCallable TioneClient::DescribeTrainingTaskPodUrlCallable(const DescribeTrainingTaskPodUrlRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTrainingTaskPodUrlOutcome>>();
    DescribeTrainingTaskPodUrlAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeTrainingTaskPodUrlRequest&,
        DescribeTrainingTaskPodUrlOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeTrainingTaskPodsOutcome TioneClient::DescribeTrainingTaskPods(const DescribeTrainingTaskPodsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTrainingTaskPods");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTrainingTaskPodsResponse rsp = DescribeTrainingTaskPodsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTrainingTaskPodsOutcome(rsp);
        else
            return DescribeTrainingTaskPodsOutcome(o.GetError());
    }
    else
    {
        return DescribeTrainingTaskPodsOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeTrainingTaskPodsAsync(const DescribeTrainingTaskPodsRequest& request, const DescribeTrainingTaskPodsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTrainingTaskPodsRequest&;
    using Resp = DescribeTrainingTaskPodsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTrainingTaskPods", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeTrainingTaskPodsOutcomeCallable TioneClient::DescribeTrainingTaskPodsCallable(const DescribeTrainingTaskPodsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTrainingTaskPodsOutcome>>();
    DescribeTrainingTaskPodsAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeTrainingTaskPodsRequest&,
        DescribeTrainingTaskPodsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeTrainingTasksOutcome TioneClient::DescribeTrainingTasks(const DescribeTrainingTasksRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTrainingTasks");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTrainingTasksResponse rsp = DescribeTrainingTasksResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTrainingTasksOutcome(rsp);
        else
            return DescribeTrainingTasksOutcome(o.GetError());
    }
    else
    {
        return DescribeTrainingTasksOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeTrainingTasksAsync(const DescribeTrainingTasksRequest& request, const DescribeTrainingTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTrainingTasksRequest&;
    using Resp = DescribeTrainingTasksResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTrainingTasks", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeTrainingTasksOutcomeCallable TioneClient::DescribeTrainingTasksCallable(const DescribeTrainingTasksRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTrainingTasksOutcome>>();
    DescribeTrainingTasksAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeTrainingTasksRequest&,
        DescribeTrainingTasksOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeUploadedAggregatedMetricsConfigOutcome TioneClient::DescribeUploadedAggregatedMetricsConfig(const DescribeUploadedAggregatedMetricsConfigRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeUploadedAggregatedMetricsConfig");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeUploadedAggregatedMetricsConfigResponse rsp = DescribeUploadedAggregatedMetricsConfigResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeUploadedAggregatedMetricsConfigOutcome(rsp);
        else
            return DescribeUploadedAggregatedMetricsConfigOutcome(o.GetError());
    }
    else
    {
        return DescribeUploadedAggregatedMetricsConfigOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeUploadedAggregatedMetricsConfigAsync(const DescribeUploadedAggregatedMetricsConfigRequest& request, const DescribeUploadedAggregatedMetricsConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeUploadedAggregatedMetricsConfigRequest&;
    using Resp = DescribeUploadedAggregatedMetricsConfigResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeUploadedAggregatedMetricsConfig", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeUploadedAggregatedMetricsConfigOutcomeCallable TioneClient::DescribeUploadedAggregatedMetricsConfigCallable(const DescribeUploadedAggregatedMetricsConfigRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeUploadedAggregatedMetricsConfigOutcome>>();
    DescribeUploadedAggregatedMetricsConfigAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeUploadedAggregatedMetricsConfigRequest&,
        DescribeUploadedAggregatedMetricsConfigOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeUploadedAggregatedMetricsFilesOutcome TioneClient::DescribeUploadedAggregatedMetricsFiles(const DescribeUploadedAggregatedMetricsFilesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeUploadedAggregatedMetricsFiles");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeUploadedAggregatedMetricsFilesResponse rsp = DescribeUploadedAggregatedMetricsFilesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeUploadedAggregatedMetricsFilesOutcome(rsp);
        else
            return DescribeUploadedAggregatedMetricsFilesOutcome(o.GetError());
    }
    else
    {
        return DescribeUploadedAggregatedMetricsFilesOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeUploadedAggregatedMetricsFilesAsync(const DescribeUploadedAggregatedMetricsFilesRequest& request, const DescribeUploadedAggregatedMetricsFilesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeUploadedAggregatedMetricsFilesRequest&;
    using Resp = DescribeUploadedAggregatedMetricsFilesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeUploadedAggregatedMetricsFiles", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeUploadedAggregatedMetricsFilesOutcomeCallable TioneClient::DescribeUploadedAggregatedMetricsFilesCallable(const DescribeUploadedAggregatedMetricsFilesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeUploadedAggregatedMetricsFilesOutcome>>();
    DescribeUploadedAggregatedMetricsFilesAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeUploadedAggregatedMetricsFilesRequest&,
        DescribeUploadedAggregatedMetricsFilesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeUploadedDatasetMetricsConfigOutcome TioneClient::DescribeUploadedDatasetMetricsConfig(const DescribeUploadedDatasetMetricsConfigRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeUploadedDatasetMetricsConfig");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeUploadedDatasetMetricsConfigResponse rsp = DescribeUploadedDatasetMetricsConfigResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeUploadedDatasetMetricsConfigOutcome(rsp);
        else
            return DescribeUploadedDatasetMetricsConfigOutcome(o.GetError());
    }
    else
    {
        return DescribeUploadedDatasetMetricsConfigOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeUploadedDatasetMetricsConfigAsync(const DescribeUploadedDatasetMetricsConfigRequest& request, const DescribeUploadedDatasetMetricsConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeUploadedDatasetMetricsConfigRequest&;
    using Resp = DescribeUploadedDatasetMetricsConfigResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeUploadedDatasetMetricsConfig", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeUploadedDatasetMetricsConfigOutcomeCallable TioneClient::DescribeUploadedDatasetMetricsConfigCallable(const DescribeUploadedDatasetMetricsConfigRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeUploadedDatasetMetricsConfigOutcome>>();
    DescribeUploadedDatasetMetricsConfigAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeUploadedDatasetMetricsConfigRequest&,
        DescribeUploadedDatasetMetricsConfigOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeUploadedDatasetMetricsFilesOutcome TioneClient::DescribeUploadedDatasetMetricsFiles(const DescribeUploadedDatasetMetricsFilesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeUploadedDatasetMetricsFiles");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeUploadedDatasetMetricsFilesResponse rsp = DescribeUploadedDatasetMetricsFilesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeUploadedDatasetMetricsFilesOutcome(rsp);
        else
            return DescribeUploadedDatasetMetricsFilesOutcome(o.GetError());
    }
    else
    {
        return DescribeUploadedDatasetMetricsFilesOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeUploadedDatasetMetricsFilesAsync(const DescribeUploadedDatasetMetricsFilesRequest& request, const DescribeUploadedDatasetMetricsFilesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeUploadedDatasetMetricsFilesRequest&;
    using Resp = DescribeUploadedDatasetMetricsFilesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeUploadedDatasetMetricsFiles", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeUploadedDatasetMetricsFilesOutcomeCallable TioneClient::DescribeUploadedDatasetMetricsFilesCallable(const DescribeUploadedDatasetMetricsFilesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeUploadedDatasetMetricsFilesOutcome>>();
    DescribeUploadedDatasetMetricsFilesAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeUploadedDatasetMetricsFilesRequest&,
        DescribeUploadedDatasetMetricsFilesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeWorkspaceOutcome TioneClient::DescribeWorkspace(const DescribeWorkspaceRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeWorkspace");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeWorkspaceResponse rsp = DescribeWorkspaceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeWorkspaceOutcome(rsp);
        else
            return DescribeWorkspaceOutcome(o.GetError());
    }
    else
    {
        return DescribeWorkspaceOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeWorkspaceAsync(const DescribeWorkspaceRequest& request, const DescribeWorkspaceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeWorkspaceRequest&;
    using Resp = DescribeWorkspaceResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeWorkspace", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeWorkspaceOutcomeCallable TioneClient::DescribeWorkspaceCallable(const DescribeWorkspaceRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeWorkspaceOutcome>>();
    DescribeWorkspaceAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeWorkspaceRequest&,
        DescribeWorkspaceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeWorkspaceMembersOutcome TioneClient::DescribeWorkspaceMembers(const DescribeWorkspaceMembersRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeWorkspaceMembers");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeWorkspaceMembersResponse rsp = DescribeWorkspaceMembersResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeWorkspaceMembersOutcome(rsp);
        else
            return DescribeWorkspaceMembersOutcome(o.GetError());
    }
    else
    {
        return DescribeWorkspaceMembersOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeWorkspaceMembersAsync(const DescribeWorkspaceMembersRequest& request, const DescribeWorkspaceMembersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeWorkspaceMembersRequest&;
    using Resp = DescribeWorkspaceMembersResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeWorkspaceMembers", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeWorkspaceMembersOutcomeCallable TioneClient::DescribeWorkspaceMembersCallable(const DescribeWorkspaceMembersRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeWorkspaceMembersOutcome>>();
    DescribeWorkspaceMembersAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeWorkspaceMembersRequest&,
        DescribeWorkspaceMembersOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeWorkspaceQuotaUsageOutcome TioneClient::DescribeWorkspaceQuotaUsage(const DescribeWorkspaceQuotaUsageRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeWorkspaceQuotaUsage");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeWorkspaceQuotaUsageResponse rsp = DescribeWorkspaceQuotaUsageResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeWorkspaceQuotaUsageOutcome(rsp);
        else
            return DescribeWorkspaceQuotaUsageOutcome(o.GetError());
    }
    else
    {
        return DescribeWorkspaceQuotaUsageOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeWorkspaceQuotaUsageAsync(const DescribeWorkspaceQuotaUsageRequest& request, const DescribeWorkspaceQuotaUsageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeWorkspaceQuotaUsageRequest&;
    using Resp = DescribeWorkspaceQuotaUsageResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeWorkspaceQuotaUsage", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeWorkspaceQuotaUsageOutcomeCallable TioneClient::DescribeWorkspaceQuotaUsageCallable(const DescribeWorkspaceQuotaUsageRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeWorkspaceQuotaUsageOutcome>>();
    DescribeWorkspaceQuotaUsageAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeWorkspaceQuotaUsageRequest&,
        DescribeWorkspaceQuotaUsageOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeWorkspaceQuotasOutcome TioneClient::DescribeWorkspaceQuotas(const DescribeWorkspaceQuotasRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeWorkspaceQuotas");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeWorkspaceQuotasResponse rsp = DescribeWorkspaceQuotasResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeWorkspaceQuotasOutcome(rsp);
        else
            return DescribeWorkspaceQuotasOutcome(o.GetError());
    }
    else
    {
        return DescribeWorkspaceQuotasOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeWorkspaceQuotasAsync(const DescribeWorkspaceQuotasRequest& request, const DescribeWorkspaceQuotasAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeWorkspaceQuotasRequest&;
    using Resp = DescribeWorkspaceQuotasResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeWorkspaceQuotas", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeWorkspaceQuotasOutcomeCallable TioneClient::DescribeWorkspaceQuotasCallable(const DescribeWorkspaceQuotasRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeWorkspaceQuotasOutcome>>();
    DescribeWorkspaceQuotasAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeWorkspaceQuotasRequest&,
        DescribeWorkspaceQuotasOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::DescribeWorkspacesOutcome TioneClient::DescribeWorkspaces(const DescribeWorkspacesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeWorkspaces");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeWorkspacesResponse rsp = DescribeWorkspacesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeWorkspacesOutcome(rsp);
        else
            return DescribeWorkspacesOutcome(o.GetError());
    }
    else
    {
        return DescribeWorkspacesOutcome(outcome.GetError());
    }
}

void TioneClient::DescribeWorkspacesAsync(const DescribeWorkspacesRequest& request, const DescribeWorkspacesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeWorkspacesRequest&;
    using Resp = DescribeWorkspacesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeWorkspaces", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::DescribeWorkspacesOutcomeCallable TioneClient::DescribeWorkspacesCallable(const DescribeWorkspacesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeWorkspacesOutcome>>();
    DescribeWorkspacesAsync(
    request,
    [prom](
        const TioneClient*,
        const DescribeWorkspacesRequest&,
        DescribeWorkspacesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::EnableTrainingTaskClsConfigOutcome TioneClient::EnableTrainingTaskClsConfig(const EnableTrainingTaskClsConfigRequest &request)
{
    auto outcome = MakeRequest(request, "EnableTrainingTaskClsConfig");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        EnableTrainingTaskClsConfigResponse rsp = EnableTrainingTaskClsConfigResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return EnableTrainingTaskClsConfigOutcome(rsp);
        else
            return EnableTrainingTaskClsConfigOutcome(o.GetError());
    }
    else
    {
        return EnableTrainingTaskClsConfigOutcome(outcome.GetError());
    }
}

void TioneClient::EnableTrainingTaskClsConfigAsync(const EnableTrainingTaskClsConfigRequest& request, const EnableTrainingTaskClsConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const EnableTrainingTaskClsConfigRequest&;
    using Resp = EnableTrainingTaskClsConfigResponse;

    DoRequestAsync<Req, Resp>(
        "EnableTrainingTaskClsConfig", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::EnableTrainingTaskClsConfigOutcomeCallable TioneClient::EnableTrainingTaskClsConfigCallable(const EnableTrainingTaskClsConfigRequest &request)
{
    const auto prom = std::make_shared<std::promise<EnableTrainingTaskClsConfigOutcome>>();
    EnableTrainingTaskClsConfigAsync(
    request,
    [prom](
        const TioneClient*,
        const EnableTrainingTaskClsConfigRequest&,
        EnableTrainingTaskClsConfigOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::ModifyBaselineOutcome TioneClient::ModifyBaseline(const ModifyBaselineRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyBaseline");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyBaselineResponse rsp = ModifyBaselineResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyBaselineOutcome(rsp);
        else
            return ModifyBaselineOutcome(o.GetError());
    }
    else
    {
        return ModifyBaselineOutcome(outcome.GetError());
    }
}

void TioneClient::ModifyBaselineAsync(const ModifyBaselineRequest& request, const ModifyBaselineAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyBaselineRequest&;
    using Resp = ModifyBaselineResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyBaseline", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::ModifyBaselineOutcomeCallable TioneClient::ModifyBaselineCallable(const ModifyBaselineRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyBaselineOutcome>>();
    ModifyBaselineAsync(
    request,
    [prom](
        const TioneClient*,
        const ModifyBaselineRequest&,
        ModifyBaselineOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::ModifyEvaluationModelInfoOutcome TioneClient::ModifyEvaluationModelInfo(const ModifyEvaluationModelInfoRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyEvaluationModelInfo");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyEvaluationModelInfoResponse rsp = ModifyEvaluationModelInfoResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyEvaluationModelInfoOutcome(rsp);
        else
            return ModifyEvaluationModelInfoOutcome(o.GetError());
    }
    else
    {
        return ModifyEvaluationModelInfoOutcome(outcome.GetError());
    }
}

void TioneClient::ModifyEvaluationModelInfoAsync(const ModifyEvaluationModelInfoRequest& request, const ModifyEvaluationModelInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyEvaluationModelInfoRequest&;
    using Resp = ModifyEvaluationModelInfoResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyEvaluationModelInfo", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::ModifyEvaluationModelInfoOutcomeCallable TioneClient::ModifyEvaluationModelInfoCallable(const ModifyEvaluationModelInfoRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyEvaluationModelInfoOutcome>>();
    ModifyEvaluationModelInfoAsync(
    request,
    [prom](
        const TioneClient*,
        const ModifyEvaluationModelInfoRequest&,
        ModifyEvaluationModelInfoOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::ModifyEvaluationSetOutcome TioneClient::ModifyEvaluationSet(const ModifyEvaluationSetRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyEvaluationSet");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyEvaluationSetResponse rsp = ModifyEvaluationSetResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyEvaluationSetOutcome(rsp);
        else
            return ModifyEvaluationSetOutcome(o.GetError());
    }
    else
    {
        return ModifyEvaluationSetOutcome(outcome.GetError());
    }
}

void TioneClient::ModifyEvaluationSetAsync(const ModifyEvaluationSetRequest& request, const ModifyEvaluationSetAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyEvaluationSetRequest&;
    using Resp = ModifyEvaluationSetResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyEvaluationSet", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::ModifyEvaluationSetOutcomeCallable TioneClient::ModifyEvaluationSetCallable(const ModifyEvaluationSetRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyEvaluationSetOutcome>>();
    ModifyEvaluationSetAsync(
    request,
    [prom](
        const TioneClient*,
        const ModifyEvaluationSetRequest&,
        ModifyEvaluationSetOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::ModifyEvaluationTemplateOutcome TioneClient::ModifyEvaluationTemplate(const ModifyEvaluationTemplateRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyEvaluationTemplate");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyEvaluationTemplateResponse rsp = ModifyEvaluationTemplateResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyEvaluationTemplateOutcome(rsp);
        else
            return ModifyEvaluationTemplateOutcome(o.GetError());
    }
    else
    {
        return ModifyEvaluationTemplateOutcome(outcome.GetError());
    }
}

void TioneClient::ModifyEvaluationTemplateAsync(const ModifyEvaluationTemplateRequest& request, const ModifyEvaluationTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyEvaluationTemplateRequest&;
    using Resp = ModifyEvaluationTemplateResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyEvaluationTemplate", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::ModifyEvaluationTemplateOutcomeCallable TioneClient::ModifyEvaluationTemplateCallable(const ModifyEvaluationTemplateRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyEvaluationTemplateOutcome>>();
    ModifyEvaluationTemplateAsync(
    request,
    [prom](
        const TioneClient*,
        const ModifyEvaluationTemplateRequest&,
        ModifyEvaluationTemplateOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::ModifyModelServiceOutcome TioneClient::ModifyModelService(const ModifyModelServiceRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyModelService");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyModelServiceResponse rsp = ModifyModelServiceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyModelServiceOutcome(rsp);
        else
            return ModifyModelServiceOutcome(o.GetError());
    }
    else
    {
        return ModifyModelServiceOutcome(outcome.GetError());
    }
}

void TioneClient::ModifyModelServiceAsync(const ModifyModelServiceRequest& request, const ModifyModelServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyModelServiceRequest&;
    using Resp = ModifyModelServiceResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyModelService", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::ModifyModelServiceOutcomeCallable TioneClient::ModifyModelServiceCallable(const ModifyModelServiceRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyModelServiceOutcome>>();
    ModifyModelServiceAsync(
    request,
    [prom](
        const TioneClient*,
        const ModifyModelServiceRequest&,
        ModifyModelServiceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::ModifyModelServiceAuthTokenOutcome TioneClient::ModifyModelServiceAuthToken(const ModifyModelServiceAuthTokenRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyModelServiceAuthToken");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyModelServiceAuthTokenResponse rsp = ModifyModelServiceAuthTokenResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyModelServiceAuthTokenOutcome(rsp);
        else
            return ModifyModelServiceAuthTokenOutcome(o.GetError());
    }
    else
    {
        return ModifyModelServiceAuthTokenOutcome(outcome.GetError());
    }
}

void TioneClient::ModifyModelServiceAuthTokenAsync(const ModifyModelServiceAuthTokenRequest& request, const ModifyModelServiceAuthTokenAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyModelServiceAuthTokenRequest&;
    using Resp = ModifyModelServiceAuthTokenResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyModelServiceAuthToken", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::ModifyModelServiceAuthTokenOutcomeCallable TioneClient::ModifyModelServiceAuthTokenCallable(const ModifyModelServiceAuthTokenRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyModelServiceAuthTokenOutcome>>();
    ModifyModelServiceAuthTokenAsync(
    request,
    [prom](
        const TioneClient*,
        const ModifyModelServiceAuthTokenRequest&,
        ModifyModelServiceAuthTokenOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::ModifyModelServiceAuthorizationOutcome TioneClient::ModifyModelServiceAuthorization(const ModifyModelServiceAuthorizationRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyModelServiceAuthorization");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyModelServiceAuthorizationResponse rsp = ModifyModelServiceAuthorizationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyModelServiceAuthorizationOutcome(rsp);
        else
            return ModifyModelServiceAuthorizationOutcome(o.GetError());
    }
    else
    {
        return ModifyModelServiceAuthorizationOutcome(outcome.GetError());
    }
}

void TioneClient::ModifyModelServiceAuthorizationAsync(const ModifyModelServiceAuthorizationRequest& request, const ModifyModelServiceAuthorizationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyModelServiceAuthorizationRequest&;
    using Resp = ModifyModelServiceAuthorizationResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyModelServiceAuthorization", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::ModifyModelServiceAuthorizationOutcomeCallable TioneClient::ModifyModelServiceAuthorizationCallable(const ModifyModelServiceAuthorizationRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyModelServiceAuthorizationOutcome>>();
    ModifyModelServiceAuthorizationAsync(
    request,
    [prom](
        const TioneClient*,
        const ModifyModelServiceAuthorizationRequest&,
        ModifyModelServiceAuthorizationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::ModifyNotebookOutcome TioneClient::ModifyNotebook(const ModifyNotebookRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyNotebook");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyNotebookResponse rsp = ModifyNotebookResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyNotebookOutcome(rsp);
        else
            return ModifyNotebookOutcome(o.GetError());
    }
    else
    {
        return ModifyNotebookOutcome(outcome.GetError());
    }
}

void TioneClient::ModifyNotebookAsync(const ModifyNotebookRequest& request, const ModifyNotebookAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyNotebookRequest&;
    using Resp = ModifyNotebookResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyNotebook", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::ModifyNotebookOutcomeCallable TioneClient::ModifyNotebookCallable(const ModifyNotebookRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyNotebookOutcome>>();
    ModifyNotebookAsync(
    request,
    [prom](
        const TioneClient*,
        const ModifyNotebookRequest&,
        ModifyNotebookOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::ModifyNotebookTagsOutcome TioneClient::ModifyNotebookTags(const ModifyNotebookTagsRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyNotebookTags");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyNotebookTagsResponse rsp = ModifyNotebookTagsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyNotebookTagsOutcome(rsp);
        else
            return ModifyNotebookTagsOutcome(o.GetError());
    }
    else
    {
        return ModifyNotebookTagsOutcome(outcome.GetError());
    }
}

void TioneClient::ModifyNotebookTagsAsync(const ModifyNotebookTagsRequest& request, const ModifyNotebookTagsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyNotebookTagsRequest&;
    using Resp = ModifyNotebookTagsResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyNotebookTags", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::ModifyNotebookTagsOutcomeCallable TioneClient::ModifyNotebookTagsCallable(const ModifyNotebookTagsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyNotebookTagsOutcome>>();
    ModifyNotebookTagsAsync(
    request,
    [prom](
        const TioneClient*,
        const ModifyNotebookTagsRequest&,
        ModifyNotebookTagsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::ModifyObjectiveEvaluationOutcome TioneClient::ModifyObjectiveEvaluation(const ModifyObjectiveEvaluationRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyObjectiveEvaluation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyObjectiveEvaluationResponse rsp = ModifyObjectiveEvaluationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyObjectiveEvaluationOutcome(rsp);
        else
            return ModifyObjectiveEvaluationOutcome(o.GetError());
    }
    else
    {
        return ModifyObjectiveEvaluationOutcome(outcome.GetError());
    }
}

void TioneClient::ModifyObjectiveEvaluationAsync(const ModifyObjectiveEvaluationRequest& request, const ModifyObjectiveEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyObjectiveEvaluationRequest&;
    using Resp = ModifyObjectiveEvaluationResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyObjectiveEvaluation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::ModifyObjectiveEvaluationOutcomeCallable TioneClient::ModifyObjectiveEvaluationCallable(const ModifyObjectiveEvaluationRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyObjectiveEvaluationOutcome>>();
    ModifyObjectiveEvaluationAsync(
    request,
    [prom](
        const TioneClient*,
        const ModifyObjectiveEvaluationRequest&,
        ModifyObjectiveEvaluationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::ModifyObjectiveEvaluationMetricsWeightsOutcome TioneClient::ModifyObjectiveEvaluationMetricsWeights(const ModifyObjectiveEvaluationMetricsWeightsRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyObjectiveEvaluationMetricsWeights");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyObjectiveEvaluationMetricsWeightsResponse rsp = ModifyObjectiveEvaluationMetricsWeightsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyObjectiveEvaluationMetricsWeightsOutcome(rsp);
        else
            return ModifyObjectiveEvaluationMetricsWeightsOutcome(o.GetError());
    }
    else
    {
        return ModifyObjectiveEvaluationMetricsWeightsOutcome(outcome.GetError());
    }
}

void TioneClient::ModifyObjectiveEvaluationMetricsWeightsAsync(const ModifyObjectiveEvaluationMetricsWeightsRequest& request, const ModifyObjectiveEvaluationMetricsWeightsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyObjectiveEvaluationMetricsWeightsRequest&;
    using Resp = ModifyObjectiveEvaluationMetricsWeightsResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyObjectiveEvaluationMetricsWeights", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::ModifyObjectiveEvaluationMetricsWeightsOutcomeCallable TioneClient::ModifyObjectiveEvaluationMetricsWeightsCallable(const ModifyObjectiveEvaluationMetricsWeightsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyObjectiveEvaluationMetricsWeightsOutcome>>();
    ModifyObjectiveEvaluationMetricsWeightsAsync(
    request,
    [prom](
        const TioneClient*,
        const ModifyObjectiveEvaluationMetricsWeightsRequest&,
        ModifyObjectiveEvaluationMetricsWeightsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::ModifyObjectiveEvaluationNameOutcome TioneClient::ModifyObjectiveEvaluationName(const ModifyObjectiveEvaluationNameRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyObjectiveEvaluationName");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyObjectiveEvaluationNameResponse rsp = ModifyObjectiveEvaluationNameResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyObjectiveEvaluationNameOutcome(rsp);
        else
            return ModifyObjectiveEvaluationNameOutcome(o.GetError());
    }
    else
    {
        return ModifyObjectiveEvaluationNameOutcome(outcome.GetError());
    }
}

void TioneClient::ModifyObjectiveEvaluationNameAsync(const ModifyObjectiveEvaluationNameRequest& request, const ModifyObjectiveEvaluationNameAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyObjectiveEvaluationNameRequest&;
    using Resp = ModifyObjectiveEvaluationNameResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyObjectiveEvaluationName", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::ModifyObjectiveEvaluationNameOutcomeCallable TioneClient::ModifyObjectiveEvaluationNameCallable(const ModifyObjectiveEvaluationNameRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyObjectiveEvaluationNameOutcome>>();
    ModifyObjectiveEvaluationNameAsync(
    request,
    [prom](
        const TioneClient*,
        const ModifyObjectiveEvaluationNameRequest&,
        ModifyObjectiveEvaluationNameOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::ModifyObjevalTagsOutcome TioneClient::ModifyObjevalTags(const ModifyObjevalTagsRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyObjevalTags");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyObjevalTagsResponse rsp = ModifyObjevalTagsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyObjevalTagsOutcome(rsp);
        else
            return ModifyObjevalTagsOutcome(o.GetError());
    }
    else
    {
        return ModifyObjevalTagsOutcome(outcome.GetError());
    }
}

void TioneClient::ModifyObjevalTagsAsync(const ModifyObjevalTagsRequest& request, const ModifyObjevalTagsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyObjevalTagsRequest&;
    using Resp = ModifyObjevalTagsResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyObjevalTags", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::ModifyObjevalTagsOutcomeCallable TioneClient::ModifyObjevalTagsCallable(const ModifyObjevalTagsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyObjevalTagsOutcome>>();
    ModifyObjevalTagsAsync(
    request,
    [prom](
        const TioneClient*,
        const ModifyObjevalTagsRequest&,
        ModifyObjevalTagsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::ModifyPerformanceEvaluationOutcome TioneClient::ModifyPerformanceEvaluation(const ModifyPerformanceEvaluationRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyPerformanceEvaluation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyPerformanceEvaluationResponse rsp = ModifyPerformanceEvaluationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyPerformanceEvaluationOutcome(rsp);
        else
            return ModifyPerformanceEvaluationOutcome(o.GetError());
    }
    else
    {
        return ModifyPerformanceEvaluationOutcome(outcome.GetError());
    }
}

void TioneClient::ModifyPerformanceEvaluationAsync(const ModifyPerformanceEvaluationRequest& request, const ModifyPerformanceEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyPerformanceEvaluationRequest&;
    using Resp = ModifyPerformanceEvaluationResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyPerformanceEvaluation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::ModifyPerformanceEvaluationOutcomeCallable TioneClient::ModifyPerformanceEvaluationCallable(const ModifyPerformanceEvaluationRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyPerformanceEvaluationOutcome>>();
    ModifyPerformanceEvaluationAsync(
    request,
    [prom](
        const TioneClient*,
        const ModifyPerformanceEvaluationRequest&,
        ModifyPerformanceEvaluationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::ModifyPerformanceEvaluationConclusionConfigOutcome TioneClient::ModifyPerformanceEvaluationConclusionConfig(const ModifyPerformanceEvaluationConclusionConfigRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyPerformanceEvaluationConclusionConfig");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyPerformanceEvaluationConclusionConfigResponse rsp = ModifyPerformanceEvaluationConclusionConfigResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyPerformanceEvaluationConclusionConfigOutcome(rsp);
        else
            return ModifyPerformanceEvaluationConclusionConfigOutcome(o.GetError());
    }
    else
    {
        return ModifyPerformanceEvaluationConclusionConfigOutcome(outcome.GetError());
    }
}

void TioneClient::ModifyPerformanceEvaluationConclusionConfigAsync(const ModifyPerformanceEvaluationConclusionConfigRequest& request, const ModifyPerformanceEvaluationConclusionConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyPerformanceEvaluationConclusionConfigRequest&;
    using Resp = ModifyPerformanceEvaluationConclusionConfigResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyPerformanceEvaluationConclusionConfig", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::ModifyPerformanceEvaluationConclusionConfigOutcomeCallable TioneClient::ModifyPerformanceEvaluationConclusionConfigCallable(const ModifyPerformanceEvaluationConclusionConfigRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyPerformanceEvaluationConclusionConfigOutcome>>();
    ModifyPerformanceEvaluationConclusionConfigAsync(
    request,
    [prom](
        const TioneClient*,
        const ModifyPerformanceEvaluationConclusionConfigRequest&,
        ModifyPerformanceEvaluationConclusionConfigOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::ModifyRoleOutcome TioneClient::ModifyRole(const ModifyRoleRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyRole");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyRoleResponse rsp = ModifyRoleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyRoleOutcome(rsp);
        else
            return ModifyRoleOutcome(o.GetError());
    }
    else
    {
        return ModifyRoleOutcome(outcome.GetError());
    }
}

void TioneClient::ModifyRoleAsync(const ModifyRoleRequest& request, const ModifyRoleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyRoleRequest&;
    using Resp = ModifyRoleResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyRole", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::ModifyRoleOutcomeCallable TioneClient::ModifyRoleCallable(const ModifyRoleRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyRoleOutcome>>();
    ModifyRoleAsync(
    request,
    [prom](
        const TioneClient*,
        const ModifyRoleRequest&,
        ModifyRoleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::ModifyRoleAccessRulesOutcome TioneClient::ModifyRoleAccessRules(const ModifyRoleAccessRulesRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyRoleAccessRules");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyRoleAccessRulesResponse rsp = ModifyRoleAccessRulesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyRoleAccessRulesOutcome(rsp);
        else
            return ModifyRoleAccessRulesOutcome(o.GetError());
    }
    else
    {
        return ModifyRoleAccessRulesOutcome(outcome.GetError());
    }
}

void TioneClient::ModifyRoleAccessRulesAsync(const ModifyRoleAccessRulesRequest& request, const ModifyRoleAccessRulesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyRoleAccessRulesRequest&;
    using Resp = ModifyRoleAccessRulesResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyRoleAccessRules", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::ModifyRoleAccessRulesOutcomeCallable TioneClient::ModifyRoleAccessRulesCallable(const ModifyRoleAccessRulesRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyRoleAccessRulesOutcome>>();
    ModifyRoleAccessRulesAsync(
    request,
    [prom](
        const TioneClient*,
        const ModifyRoleAccessRulesRequest&,
        ModifyRoleAccessRulesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::ModifyRoleUserGrantOutcome TioneClient::ModifyRoleUserGrant(const ModifyRoleUserGrantRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyRoleUserGrant");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyRoleUserGrantResponse rsp = ModifyRoleUserGrantResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyRoleUserGrantOutcome(rsp);
        else
            return ModifyRoleUserGrantOutcome(o.GetError());
    }
    else
    {
        return ModifyRoleUserGrantOutcome(outcome.GetError());
    }
}

void TioneClient::ModifyRoleUserGrantAsync(const ModifyRoleUserGrantRequest& request, const ModifyRoleUserGrantAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyRoleUserGrantRequest&;
    using Resp = ModifyRoleUserGrantResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyRoleUserGrant", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::ModifyRoleUserGrantOutcomeCallable TioneClient::ModifyRoleUserGrantCallable(const ModifyRoleUserGrantRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyRoleUserGrantOutcome>>();
    ModifyRoleUserGrantAsync(
    request,
    [prom](
        const TioneClient*,
        const ModifyRoleUserGrantRequest&,
        ModifyRoleUserGrantOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::ModifyServiceGroupWeightsOutcome TioneClient::ModifyServiceGroupWeights(const ModifyServiceGroupWeightsRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyServiceGroupWeights");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyServiceGroupWeightsResponse rsp = ModifyServiceGroupWeightsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyServiceGroupWeightsOutcome(rsp);
        else
            return ModifyServiceGroupWeightsOutcome(o.GetError());
    }
    else
    {
        return ModifyServiceGroupWeightsOutcome(outcome.GetError());
    }
}

void TioneClient::ModifyServiceGroupWeightsAsync(const ModifyServiceGroupWeightsRequest& request, const ModifyServiceGroupWeightsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyServiceGroupWeightsRequest&;
    using Resp = ModifyServiceGroupWeightsResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyServiceGroupWeights", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::ModifyServiceGroupWeightsOutcomeCallable TioneClient::ModifyServiceGroupWeightsCallable(const ModifyServiceGroupWeightsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyServiceGroupWeightsOutcome>>();
    ModifyServiceGroupWeightsAsync(
    request,
    [prom](
        const TioneClient*,
        const ModifyServiceGroupWeightsRequest&,
        ModifyServiceGroupWeightsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::ModifySubevalTagsOutcome TioneClient::ModifySubevalTags(const ModifySubevalTagsRequest &request)
{
    auto outcome = MakeRequest(request, "ModifySubevalTags");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifySubevalTagsResponse rsp = ModifySubevalTagsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifySubevalTagsOutcome(rsp);
        else
            return ModifySubevalTagsOutcome(o.GetError());
    }
    else
    {
        return ModifySubevalTagsOutcome(outcome.GetError());
    }
}

void TioneClient::ModifySubevalTagsAsync(const ModifySubevalTagsRequest& request, const ModifySubevalTagsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifySubevalTagsRequest&;
    using Resp = ModifySubevalTagsResponse;

    DoRequestAsync<Req, Resp>(
        "ModifySubevalTags", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::ModifySubevalTagsOutcomeCallable TioneClient::ModifySubevalTagsCallable(const ModifySubevalTagsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifySubevalTagsOutcome>>();
    ModifySubevalTagsAsync(
    request,
    [prom](
        const TioneClient*,
        const ModifySubevalTagsRequest&,
        ModifySubevalTagsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::ModifySubjectiveEvaluationOutcome TioneClient::ModifySubjectiveEvaluation(const ModifySubjectiveEvaluationRequest &request)
{
    auto outcome = MakeRequest(request, "ModifySubjectiveEvaluation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifySubjectiveEvaluationResponse rsp = ModifySubjectiveEvaluationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifySubjectiveEvaluationOutcome(rsp);
        else
            return ModifySubjectiveEvaluationOutcome(o.GetError());
    }
    else
    {
        return ModifySubjectiveEvaluationOutcome(outcome.GetError());
    }
}

void TioneClient::ModifySubjectiveEvaluationAsync(const ModifySubjectiveEvaluationRequest& request, const ModifySubjectiveEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifySubjectiveEvaluationRequest&;
    using Resp = ModifySubjectiveEvaluationResponse;

    DoRequestAsync<Req, Resp>(
        "ModifySubjectiveEvaluation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::ModifySubjectiveEvaluationOutcomeCallable TioneClient::ModifySubjectiveEvaluationCallable(const ModifySubjectiveEvaluationRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifySubjectiveEvaluationOutcome>>();
    ModifySubjectiveEvaluationAsync(
    request,
    [prom](
        const TioneClient*,
        const ModifySubjectiveEvaluationRequest&,
        ModifySubjectiveEvaluationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::ModifySubjectiveEvaluationNameOutcome TioneClient::ModifySubjectiveEvaluationName(const ModifySubjectiveEvaluationNameRequest &request)
{
    auto outcome = MakeRequest(request, "ModifySubjectiveEvaluationName");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifySubjectiveEvaluationNameResponse rsp = ModifySubjectiveEvaluationNameResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifySubjectiveEvaluationNameOutcome(rsp);
        else
            return ModifySubjectiveEvaluationNameOutcome(o.GetError());
    }
    else
    {
        return ModifySubjectiveEvaluationNameOutcome(outcome.GetError());
    }
}

void TioneClient::ModifySubjectiveEvaluationNameAsync(const ModifySubjectiveEvaluationNameRequest& request, const ModifySubjectiveEvaluationNameAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifySubjectiveEvaluationNameRequest&;
    using Resp = ModifySubjectiveEvaluationNameResponse;

    DoRequestAsync<Req, Resp>(
        "ModifySubjectiveEvaluationName", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::ModifySubjectiveEvaluationNameOutcomeCallable TioneClient::ModifySubjectiveEvaluationNameCallable(const ModifySubjectiveEvaluationNameRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifySubjectiveEvaluationNameOutcome>>();
    ModifySubjectiveEvaluationNameAsync(
    request,
    [prom](
        const TioneClient*,
        const ModifySubjectiveEvaluationNameRequest&,
        ModifySubjectiveEvaluationNameOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::ModifyTrainingTaskSchedulingPolicyOutcome TioneClient::ModifyTrainingTaskSchedulingPolicy(const ModifyTrainingTaskSchedulingPolicyRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyTrainingTaskSchedulingPolicy");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyTrainingTaskSchedulingPolicyResponse rsp = ModifyTrainingTaskSchedulingPolicyResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyTrainingTaskSchedulingPolicyOutcome(rsp);
        else
            return ModifyTrainingTaskSchedulingPolicyOutcome(o.GetError());
    }
    else
    {
        return ModifyTrainingTaskSchedulingPolicyOutcome(outcome.GetError());
    }
}

void TioneClient::ModifyTrainingTaskSchedulingPolicyAsync(const ModifyTrainingTaskSchedulingPolicyRequest& request, const ModifyTrainingTaskSchedulingPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyTrainingTaskSchedulingPolicyRequest&;
    using Resp = ModifyTrainingTaskSchedulingPolicyResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyTrainingTaskSchedulingPolicy", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::ModifyTrainingTaskSchedulingPolicyOutcomeCallable TioneClient::ModifyTrainingTaskSchedulingPolicyCallable(const ModifyTrainingTaskSchedulingPolicyRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyTrainingTaskSchedulingPolicyOutcome>>();
    ModifyTrainingTaskSchedulingPolicyAsync(
    request,
    [prom](
        const TioneClient*,
        const ModifyTrainingTaskSchedulingPolicyRequest&,
        ModifyTrainingTaskSchedulingPolicyOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::ModifyUserGrantOutcome TioneClient::ModifyUserGrant(const ModifyUserGrantRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyUserGrant");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyUserGrantResponse rsp = ModifyUserGrantResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyUserGrantOutcome(rsp);
        else
            return ModifyUserGrantOutcome(o.GetError());
    }
    else
    {
        return ModifyUserGrantOutcome(outcome.GetError());
    }
}

void TioneClient::ModifyUserGrantAsync(const ModifyUserGrantRequest& request, const ModifyUserGrantAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyUserGrantRequest&;
    using Resp = ModifyUserGrantResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyUserGrant", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::ModifyUserGrantOutcomeCallable TioneClient::ModifyUserGrantCallable(const ModifyUserGrantRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyUserGrantOutcome>>();
    ModifyUserGrantAsync(
    request,
    [prom](
        const TioneClient*,
        const ModifyUserGrantRequest&,
        ModifyUserGrantOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::ModifyWorkspaceMembersOutcome TioneClient::ModifyWorkspaceMembers(const ModifyWorkspaceMembersRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyWorkspaceMembers");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyWorkspaceMembersResponse rsp = ModifyWorkspaceMembersResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyWorkspaceMembersOutcome(rsp);
        else
            return ModifyWorkspaceMembersOutcome(o.GetError());
    }
    else
    {
        return ModifyWorkspaceMembersOutcome(outcome.GetError());
    }
}

void TioneClient::ModifyWorkspaceMembersAsync(const ModifyWorkspaceMembersRequest& request, const ModifyWorkspaceMembersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyWorkspaceMembersRequest&;
    using Resp = ModifyWorkspaceMembersResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyWorkspaceMembers", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::ModifyWorkspaceMembersOutcomeCallable TioneClient::ModifyWorkspaceMembersCallable(const ModifyWorkspaceMembersRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyWorkspaceMembersOutcome>>();
    ModifyWorkspaceMembersAsync(
    request,
    [prom](
        const TioneClient*,
        const ModifyWorkspaceMembersRequest&,
        ModifyWorkspaceMembersOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::PushTrainingMetricsOutcome TioneClient::PushTrainingMetrics(const PushTrainingMetricsRequest &request)
{
    auto outcome = MakeRequest(request, "PushTrainingMetrics");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        PushTrainingMetricsResponse rsp = PushTrainingMetricsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return PushTrainingMetricsOutcome(rsp);
        else
            return PushTrainingMetricsOutcome(o.GetError());
    }
    else
    {
        return PushTrainingMetricsOutcome(outcome.GetError());
    }
}

void TioneClient::PushTrainingMetricsAsync(const PushTrainingMetricsRequest& request, const PushTrainingMetricsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const PushTrainingMetricsRequest&;
    using Resp = PushTrainingMetricsResponse;

    DoRequestAsync<Req, Resp>(
        "PushTrainingMetrics", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::PushTrainingMetricsOutcomeCallable TioneClient::PushTrainingMetricsCallable(const PushTrainingMetricsRequest &request)
{
    const auto prom = std::make_shared<std::promise<PushTrainingMetricsOutcome>>();
    PushTrainingMetricsAsync(
    request,
    [prom](
        const TioneClient*,
        const PushTrainingMetricsRequest&,
        PushTrainingMetricsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::StartNotebookOutcome TioneClient::StartNotebook(const StartNotebookRequest &request)
{
    auto outcome = MakeRequest(request, "StartNotebook");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        StartNotebookResponse rsp = StartNotebookResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return StartNotebookOutcome(rsp);
        else
            return StartNotebookOutcome(o.GetError());
    }
    else
    {
        return StartNotebookOutcome(outcome.GetError());
    }
}

void TioneClient::StartNotebookAsync(const StartNotebookRequest& request, const StartNotebookAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const StartNotebookRequest&;
    using Resp = StartNotebookResponse;

    DoRequestAsync<Req, Resp>(
        "StartNotebook", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::StartNotebookOutcomeCallable TioneClient::StartNotebookCallable(const StartNotebookRequest &request)
{
    const auto prom = std::make_shared<std::promise<StartNotebookOutcome>>();
    StartNotebookAsync(
    request,
    [prom](
        const TioneClient*,
        const StartNotebookRequest&,
        StartNotebookOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::StartTrainingTaskOutcome TioneClient::StartTrainingTask(const StartTrainingTaskRequest &request)
{
    auto outcome = MakeRequest(request, "StartTrainingTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        StartTrainingTaskResponse rsp = StartTrainingTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return StartTrainingTaskOutcome(rsp);
        else
            return StartTrainingTaskOutcome(o.GetError());
    }
    else
    {
        return StartTrainingTaskOutcome(outcome.GetError());
    }
}

void TioneClient::StartTrainingTaskAsync(const StartTrainingTaskRequest& request, const StartTrainingTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const StartTrainingTaskRequest&;
    using Resp = StartTrainingTaskResponse;

    DoRequestAsync<Req, Resp>(
        "StartTrainingTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::StartTrainingTaskOutcomeCallable TioneClient::StartTrainingTaskCallable(const StartTrainingTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<StartTrainingTaskOutcome>>();
    StartTrainingTaskAsync(
    request,
    [prom](
        const TioneClient*,
        const StartTrainingTaskRequest&,
        StartTrainingTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::StopModelAccelerateTaskOutcome TioneClient::StopModelAccelerateTask(const StopModelAccelerateTaskRequest &request)
{
    auto outcome = MakeRequest(request, "StopModelAccelerateTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        StopModelAccelerateTaskResponse rsp = StopModelAccelerateTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return StopModelAccelerateTaskOutcome(rsp);
        else
            return StopModelAccelerateTaskOutcome(o.GetError());
    }
    else
    {
        return StopModelAccelerateTaskOutcome(outcome.GetError());
    }
}

void TioneClient::StopModelAccelerateTaskAsync(const StopModelAccelerateTaskRequest& request, const StopModelAccelerateTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const StopModelAccelerateTaskRequest&;
    using Resp = StopModelAccelerateTaskResponse;

    DoRequestAsync<Req, Resp>(
        "StopModelAccelerateTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::StopModelAccelerateTaskOutcomeCallable TioneClient::StopModelAccelerateTaskCallable(const StopModelAccelerateTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<StopModelAccelerateTaskOutcome>>();
    StopModelAccelerateTaskAsync(
    request,
    [prom](
        const TioneClient*,
        const StopModelAccelerateTaskRequest&,
        StopModelAccelerateTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::StopNotebookOutcome TioneClient::StopNotebook(const StopNotebookRequest &request)
{
    auto outcome = MakeRequest(request, "StopNotebook");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        StopNotebookResponse rsp = StopNotebookResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return StopNotebookOutcome(rsp);
        else
            return StopNotebookOutcome(o.GetError());
    }
    else
    {
        return StopNotebookOutcome(outcome.GetError());
    }
}

void TioneClient::StopNotebookAsync(const StopNotebookRequest& request, const StopNotebookAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const StopNotebookRequest&;
    using Resp = StopNotebookResponse;

    DoRequestAsync<Req, Resp>(
        "StopNotebook", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::StopNotebookOutcomeCallable TioneClient::StopNotebookCallable(const StopNotebookRequest &request)
{
    const auto prom = std::make_shared<std::promise<StopNotebookOutcome>>();
    StopNotebookAsync(
    request,
    [prom](
        const TioneClient*,
        const StopNotebookRequest&,
        StopNotebookOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::StopObjectiveEvaluationOutcome TioneClient::StopObjectiveEvaluation(const StopObjectiveEvaluationRequest &request)
{
    auto outcome = MakeRequest(request, "StopObjectiveEvaluation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        StopObjectiveEvaluationResponse rsp = StopObjectiveEvaluationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return StopObjectiveEvaluationOutcome(rsp);
        else
            return StopObjectiveEvaluationOutcome(o.GetError());
    }
    else
    {
        return StopObjectiveEvaluationOutcome(outcome.GetError());
    }
}

void TioneClient::StopObjectiveEvaluationAsync(const StopObjectiveEvaluationRequest& request, const StopObjectiveEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const StopObjectiveEvaluationRequest&;
    using Resp = StopObjectiveEvaluationResponse;

    DoRequestAsync<Req, Resp>(
        "StopObjectiveEvaluation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::StopObjectiveEvaluationOutcomeCallable TioneClient::StopObjectiveEvaluationCallable(const StopObjectiveEvaluationRequest &request)
{
    const auto prom = std::make_shared<std::promise<StopObjectiveEvaluationOutcome>>();
    StopObjectiveEvaluationAsync(
    request,
    [prom](
        const TioneClient*,
        const StopObjectiveEvaluationRequest&,
        StopObjectiveEvaluationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::StopPerformanceEvaluationOutcome TioneClient::StopPerformanceEvaluation(const StopPerformanceEvaluationRequest &request)
{
    auto outcome = MakeRequest(request, "StopPerformanceEvaluation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        StopPerformanceEvaluationResponse rsp = StopPerformanceEvaluationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return StopPerformanceEvaluationOutcome(rsp);
        else
            return StopPerformanceEvaluationOutcome(o.GetError());
    }
    else
    {
        return StopPerformanceEvaluationOutcome(outcome.GetError());
    }
}

void TioneClient::StopPerformanceEvaluationAsync(const StopPerformanceEvaluationRequest& request, const StopPerformanceEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const StopPerformanceEvaluationRequest&;
    using Resp = StopPerformanceEvaluationResponse;

    DoRequestAsync<Req, Resp>(
        "StopPerformanceEvaluation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::StopPerformanceEvaluationOutcomeCallable TioneClient::StopPerformanceEvaluationCallable(const StopPerformanceEvaluationRequest &request)
{
    const auto prom = std::make_shared<std::promise<StopPerformanceEvaluationOutcome>>();
    StopPerformanceEvaluationAsync(
    request,
    [prom](
        const TioneClient*,
        const StopPerformanceEvaluationRequest&,
        StopPerformanceEvaluationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::StopSubjectiveEvaluationOutcome TioneClient::StopSubjectiveEvaluation(const StopSubjectiveEvaluationRequest &request)
{
    auto outcome = MakeRequest(request, "StopSubjectiveEvaluation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        StopSubjectiveEvaluationResponse rsp = StopSubjectiveEvaluationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return StopSubjectiveEvaluationOutcome(rsp);
        else
            return StopSubjectiveEvaluationOutcome(o.GetError());
    }
    else
    {
        return StopSubjectiveEvaluationOutcome(outcome.GetError());
    }
}

void TioneClient::StopSubjectiveEvaluationAsync(const StopSubjectiveEvaluationRequest& request, const StopSubjectiveEvaluationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const StopSubjectiveEvaluationRequest&;
    using Resp = StopSubjectiveEvaluationResponse;

    DoRequestAsync<Req, Resp>(
        "StopSubjectiveEvaluation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::StopSubjectiveEvaluationOutcomeCallable TioneClient::StopSubjectiveEvaluationCallable(const StopSubjectiveEvaluationRequest &request)
{
    const auto prom = std::make_shared<std::promise<StopSubjectiveEvaluationOutcome>>();
    StopSubjectiveEvaluationAsync(
    request,
    [prom](
        const TioneClient*,
        const StopSubjectiveEvaluationRequest&,
        StopSubjectiveEvaluationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::StopTrainingTaskOutcome TioneClient::StopTrainingTask(const StopTrainingTaskRequest &request)
{
    auto outcome = MakeRequest(request, "StopTrainingTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        StopTrainingTaskResponse rsp = StopTrainingTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return StopTrainingTaskOutcome(rsp);
        else
            return StopTrainingTaskOutcome(o.GetError());
    }
    else
    {
        return StopTrainingTaskOutcome(outcome.GetError());
    }
}

void TioneClient::StopTrainingTaskAsync(const StopTrainingTaskRequest& request, const StopTrainingTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const StopTrainingTaskRequest&;
    using Resp = StopTrainingTaskResponse;

    DoRequestAsync<Req, Resp>(
        "StopTrainingTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::StopTrainingTaskOutcomeCallable TioneClient::StopTrainingTaskCallable(const StopTrainingTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<StopTrainingTaskOutcome>>();
    StopTrainingTaskAsync(
    request,
    [prom](
        const TioneClient*,
        const StopTrainingTaskRequest&,
        StopTrainingTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::SubmitEvaluationScoreOutcome TioneClient::SubmitEvaluationScore(const SubmitEvaluationScoreRequest &request)
{
    auto outcome = MakeRequest(request, "SubmitEvaluationScore");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        SubmitEvaluationScoreResponse rsp = SubmitEvaluationScoreResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return SubmitEvaluationScoreOutcome(rsp);
        else
            return SubmitEvaluationScoreOutcome(o.GetError());
    }
    else
    {
        return SubmitEvaluationScoreOutcome(outcome.GetError());
    }
}

void TioneClient::SubmitEvaluationScoreAsync(const SubmitEvaluationScoreRequest& request, const SubmitEvaluationScoreAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const SubmitEvaluationScoreRequest&;
    using Resp = SubmitEvaluationScoreResponse;

    DoRequestAsync<Req, Resp>(
        "SubmitEvaluationScore", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::SubmitEvaluationScoreOutcomeCallable TioneClient::SubmitEvaluationScoreCallable(const SubmitEvaluationScoreRequest &request)
{
    const auto prom = std::make_shared<std::promise<SubmitEvaluationScoreOutcome>>();
    SubmitEvaluationScoreAsync(
    request,
    [prom](
        const TioneClient*,
        const SubmitEvaluationScoreRequest&,
        SubmitEvaluationScoreOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::UpdateDataSourceOutcome TioneClient::UpdateDataSource(const UpdateDataSourceRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateDataSource");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateDataSourceResponse rsp = UpdateDataSourceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateDataSourceOutcome(rsp);
        else
            return UpdateDataSourceOutcome(o.GetError());
    }
    else
    {
        return UpdateDataSourceOutcome(outcome.GetError());
    }
}

void TioneClient::UpdateDataSourceAsync(const UpdateDataSourceRequest& request, const UpdateDataSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateDataSourceRequest&;
    using Resp = UpdateDataSourceResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateDataSource", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::UpdateDataSourceOutcomeCallable TioneClient::UpdateDataSourceCallable(const UpdateDataSourceRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateDataSourceOutcome>>();
    UpdateDataSourceAsync(
    request,
    [prom](
        const TioneClient*,
        const UpdateDataSourceRequest&,
        UpdateDataSourceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::UpdateMountLimitOutcome TioneClient::UpdateMountLimit(const UpdateMountLimitRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateMountLimit");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateMountLimitResponse rsp = UpdateMountLimitResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateMountLimitOutcome(rsp);
        else
            return UpdateMountLimitOutcome(o.GetError());
    }
    else
    {
        return UpdateMountLimitOutcome(outcome.GetError());
    }
}

void TioneClient::UpdateMountLimitAsync(const UpdateMountLimitRequest& request, const UpdateMountLimitAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateMountLimitRequest&;
    using Resp = UpdateMountLimitResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateMountLimit", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::UpdateMountLimitOutcomeCallable TioneClient::UpdateMountLimitCallable(const UpdateMountLimitRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateMountLimitOutcome>>();
    UpdateMountLimitAsync(
    request,
    [prom](
        const TioneClient*,
        const UpdateMountLimitRequest&,
        UpdateMountLimitOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

TioneClient::UpdateSubAccountLinuxUserInfoOutcome TioneClient::UpdateSubAccountLinuxUserInfo(const UpdateSubAccountLinuxUserInfoRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateSubAccountLinuxUserInfo");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateSubAccountLinuxUserInfoResponse rsp = UpdateSubAccountLinuxUserInfoResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateSubAccountLinuxUserInfoOutcome(rsp);
        else
            return UpdateSubAccountLinuxUserInfoOutcome(o.GetError());
    }
    else
    {
        return UpdateSubAccountLinuxUserInfoOutcome(outcome.GetError());
    }
}

void TioneClient::UpdateSubAccountLinuxUserInfoAsync(const UpdateSubAccountLinuxUserInfoRequest& request, const UpdateSubAccountLinuxUserInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateSubAccountLinuxUserInfoRequest&;
    using Resp = UpdateSubAccountLinuxUserInfoResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateSubAccountLinuxUserInfo", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

TioneClient::UpdateSubAccountLinuxUserInfoOutcomeCallable TioneClient::UpdateSubAccountLinuxUserInfoCallable(const UpdateSubAccountLinuxUserInfoRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateSubAccountLinuxUserInfoOutcome>>();
    UpdateSubAccountLinuxUserInfoAsync(
    request,
    [prom](
        const TioneClient*,
        const UpdateSubAccountLinuxUserInfoRequest&,
        UpdateSubAccountLinuxUserInfoOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

